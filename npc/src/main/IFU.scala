package IFU
import chisel3._
import chisel3.util._

import DpicStub._
import AXI.Signal
import PC._
import Fetch._
import Sram._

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
  io.axi.arburst := 0.U(2.W)
  io.axi.awid := 0.U(4.W)
  io.axi.awlen := 0.U(8.W)
  io.axi.awsize := 0.U(3.W)
  io.axi.awburst := 0.U(2.W)
  io.axi.wlast := false.B

  val pc = Module(new PC)
  /* Multi-Cycle Processor */
  // val out = RegInit(0.U(32.W))
  // io.out := out
  io.out := pc.io.pc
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
  pc.io.stall := true.B // pc 一直阻塞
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

  /* read transaction signal */
  io.axi.arvalid := false.B
  io.axi.rready := true.B

  // io.o_ready := true.B
  // io.o_valid := m_state === s_BetweenSK12
  /*
   ifu与内部模块的两次握手发生在IFU的工作周期，也就是betweenSK12期间
   在IFU的这个状态可以确保不被任何事务打扰，
   WBU 和 其他模块的输入不变， 并对IDU的valid信号为0
   也就是IFU的arvalid信号始终可以置1，imem做完工作之后将rvalid置1
   */

  val s_BeforeSK1 :: s_wait_ready :: s_wait_valid :: s_BetweenSK12 :: Nil =
    Enum(4)
  val m_state = RegInit(s_wait_ready)
  io.o_ready := false.B
  io.o_valid := m_state === s_BetweenSK12
  /*
   araddr不需要通过 再次通过 araddr输出 因为数据已经被存在了PC寄存器之中
   */

  val rdata = RegInit(0.U(32.W)) // rdata stores inst
  io.axi.araddr := pc.io.pc
  io.o_inst := rdata
  m_state := MuxLookup(m_state, s_wait_valid)(
    List(
      s_BeforeSK1 -> Mux(
        io.i_valid & io.o_ready, // 和上一级（WBU）握手
        // true.B,
        s_wait_ready,
        s_BeforeSK1
      ), // 和上一级握手   ->完成本模块的任务 -> valid拉高 -> 与下一模块握手
      s_wait_ready -> Mux(
        io.axi.arvalid & io.axi.arready,
        s_wait_valid,
        s_wait_ready
      ),
      s_wait_valid -> Mux(
        io.axi.rvalid & io.axi.rready,
        s_BetweenSK12,
        s_wait_valid
      ),
      s_BetweenSK12 -> Mux(
        io.o_valid & io.i_ready,
        s_BeforeSK1,
        // s_wait_ready,
        s_BetweenSK12
      ) // 和下一级握手
    )
  )

  when(m_state === s_wait_valid) {
    rdata := io.axi.rdata
  }
  io.o_inst := rdata
  when(m_state === s_BeforeSK1) {
    when(io.i_valid & io.o_ready) {
      pc.io.stall := false.B // 与下一级模块握手之后，pc才会变 -> 造成的问题是
    }
    // io.o_valid := false.B
    io.o_ready := true.B // ready to pre module
    /* 将时序逻辑元件的写/读使能全部置为0 */
    io.axi.arvalid := false.B
  }.elsewhen(m_state === s_wait_ready) {
    // when(io.i_valid & io.o_ready) {
    //  pc.io.stall := false.B //与下一级模块握手之后，pc才会变 -> 造成的问题是
    // }
    io.axi.araddr := pc.io.pc
    io.axi.arvalid := true.B
  }.elsewhen(m_state === s_wait_valid) {
    // rdata := io.axi.rdata      // 先将io.axi.rdata放到rdata中
    // io.o_inst := io.axi.rdata  // 直接将io.axi.rdata输出
    io.axi.rready := true.B
  }.elsewhen(m_state === s_BetweenSK12) {
    io.o_ready := false.B
    // io.o_valid := true.B
    /*
    先完成本模块需要的事务，完成之后将o_valid拉高 (reg)valid = 1
    同时使用寄存器储存本模块的输出(将寄存器的写使能置0(置1的条件是out.SK == 1))
     */
  }
}
