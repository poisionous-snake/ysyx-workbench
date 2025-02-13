package IFU
import chisel3._
import chisel3.util._

import AXI.Signal
import PC._
import ICache._

class IFU extends Module {
  val io = IO(new Bundle {
    val PCSrc_B = Input(Bool())
    val PCSrc_J = Input(Bool())
    val dnpc_B = Input(UInt(32.W))
    val dnpc_J = Input(UInt(32.W))
    val dnpc_CSR = Input(UInt(32.W))
    val isECALL = Input(Bool())
    val isMRET = Input(Bool())
    val out = Output(UInt(32.W)) // pc
    val o_inst = Output(UInt(32.W)) // inst
    val axi = new Signal.AXI
    val i_valid = Input(Bool()) // from wbu
    val o_valid = Output(Bool()) // to idu
    val i_ready = Input(Bool()) // from idu
    val o_ready = Output(Bool()) // to wbu
  })

  /* for multi-cycle processor */
  val difftest_checkpoint = RegInit(false.B)
  dontTouch(difftest_checkpoint)
  difftest_checkpoint := io.i_valid & io.o_ready // good idea, but didn't work expectedly

  /* Full AXI4 initialization */
  io.axi.arid := 0.U(4.W)
  io.axi.arlen := 0.U(8.W)
  io.axi.arsize := 0.U(3.W)
  io.axi.arburst := "b01".U // INCR

  io.axi.awid := 0.U(4.W)
  io.axi.awlen := 0.U(8.W)
  io.axi.awsize := 0.U(3.W)
  io.axi.awburst := 0.U(2.W)
  io.axi.wlast := false.B

  val pc = Module(new PC)

  val icache = Module(
    new ICache()(new CacheConfig(totalSize = 4 * 16, ways = 1))
  )
  icache.io.axi <> io.axi
  icache.io.addrValid := io.i_valid
  icache.io.addr := pc.io.pc
  printf("Signal value in hex: 0x%x\n", icache.io.inst)

  val dnpc =
    MuxLookup(Cat(io.PCSrc_B, io.PCSrc_J, io.isECALL | io.isMRET), 0.U)(
      Seq(
        "b100".U -> io.dnpc_B,
        "b010".U -> io.dnpc_J,
        "b001".U -> io.dnpc_CSR,
        "b011".U -> io.dnpc_CSR,
        "b101".U -> io.dnpc_CSR,
        "b111".U -> io.dnpc_CSR
      )
    )
  pc.io.PCSrc := io.PCSrc_J | io.PCSrc_B | io.isECALL | io.isMRET
  pc.io.dnpc := dnpc
  io.out := pc.io.pc

  /* write transaction signal */
  io.axi.awvalid := false.B
  io.axi.bready := false.B
  io.axi.wvalid := false.B

  io.axi.wdata := 0.U
  io.axi.wstrb := 0.U
  io.axi.awaddr := 0.U

  /*      00           01               10                11      */
  val s_BeforeSK1 :: s_wait_ready :: s_wait_valid :: s_BetweenSK12 :: Nil =
    Enum(4)
  val m_state = RegInit(s_wait_ready)
  io.o_ready := m_state === s_BeforeSK1
  io.o_valid := m_state === s_BetweenSK12

  val rdata = RegInit(0.U(32.W)) // rdata stores inst

  // m_state := MuxLookup(m_state, s_wait_valid)(
  //   List(
  //     s_BeforeSK1 -> Mux(
  //       io.i_valid & io.o_ready, // 和上一级（WBU）握手
  //       s_wait_ready,
  //       s_BeforeSK1
  //     ), // 和上一级握手   ->完成本模块的任务 -> valid拉高 -> 与下一模块握手
  //     s_wait_ready -> Mux(
  //       io.axi.arvalid & io.axi.arready,
  //       s_wait_valid,
  //       s_wait_ready
  //     ),
  //     s_wait_valid -> Mux(
  //       io.axi.rvalid & io.axi.rready,
  //       s_BetweenSK12,
  //       s_wait_valid
  //     ),
  //     s_BetweenSK12 -> Mux(
  //       io.o_valid & io.i_ready,
  //       s_BeforeSK1,
  //       s_BetweenSK12
  //     ) // 和下一级握手
  //   )
  // )
  // TODO IFU取到指令
  m_state := MuxLookup(m_state, s_wait_valid) (
    List (
      s_BeforeSK1 -> Mux(
        io.i_valid & io.o_ready , 
        s_BetweenSK12, 
        s_BeforeSK1
      ),
      s_BetweenSK12 -> Mux(
        io.o_valid & io.i_ready & icache.io.instValid, 
        s_BeforeSK1,
        s_BetweenSK12
      )
    )
  )
  when(m_state === s_wait_valid) {
    rdata := io.axi.rdata
  }
  io.o_inst := rdata

  pc.io.stall := ~((io.i_valid && io.o_ready) && (m_state === s_BeforeSK1)) // 和WBU握手之后pc才发生变化

  io.axi.araddr := pc.io.pc
  io.axi.arvalid := m_state === s_wait_ready

  io.axi.rready := true.B
}
