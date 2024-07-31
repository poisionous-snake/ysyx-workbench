package IFU
import chisel3._
import chisel3.util._

import DpicStub._
import AXI.Signal
import PC._
import Fetch._
import Sram._
import os.stat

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
    // val out_valid = Output(Bool())
    // val out_ready = Input(Bool())
    val axi = new Signal.AXI
    val i_valid = Input(Bool()) // from wbu
    val o_valid = Output(Bool()) // to idu
    val i_ready = Input(Bool()) // from idu
    val o_ready = Output(Bool()) // to wbu
  })
  val ready = RegInit(io.i_ready)
  val valid = RegInit(io.o_valid)
  io.o_ready := ready
  io.o_valid := valid
  io.o_ready := false.B
  io.o_valid := false.B
  val s_BeforeSK1 :: s_BetweenSK12 :: Nil = Enum(2)
  val m_state = RegInit(s_BeforeSK1)
  val next_state = WireDefault(m_state)
  next_state := MuxLookup(m_state, s_BeforeSK1)(
    List(
      s_BeforeSK1 -> Mux(io.i_valid & io.o_ready, s_BetweenSK12, s_BeforeSK1),
      s_BetweenSK12 -> Mux(io.o_valid & io.i_ready, s_BeforeSK1, s_BetweenSK12)
    )
  )
  when(next_state === s_BeforeSK1) {
    valid := false.B
    ready := true.B
    /* 将时序逻辑元件的写/读使能全部置为0 */
  }.elsewhen(next_state === s_BetweenSK12) {
    ready := false.B
    valid := true.B /* TODO */
    /*
    先完成本模块需要的事务，完成之后将o_valid拉高 (reg)valid = 1
    同时使用寄存器储存本模块的输出(将寄存器的写使能置0(置1的条件是out.SK == 1))
     */
  }
  val pc = Module(new PC)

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

  val idle :: read_start :: read_valid :: read_finish :: Nil =
    Enum(4)

  /* write transaction signal */
  io.axi.awvalid := false.B
  io.axi.bready := false.B
  io.axi.wvalid := false.B

  io.axi.wdata := 0.U
  io.axi.wstrb := 0.U
  io.axi.awaddr := 0.U

  /* read transaction signal */
  io.axi.arvalid := false.B
  io.axi.rready := false.B

  /* FSM */
  val state = RegInit(0.U(4.W))

  state := MuxLookup(state, idle)(
    List(
      idle -> Mux(io.i_valid, read_start, idle),
      read_start -> Mux(
        io.axi.arvalid & io.axi.arready,
        read_valid,
        read_start
      ),
      read_valid -> Mux(
        io.axi.rready & io.axi.rvalid,
        idle,
        read_valid
      )
    )
  )

  val awvalid = RegInit(0.U(1.W))
  val wvalid = RegInit(0.U(1.W))
  val arvalid = RegInit(0.U(1.W))

  val rready = RegInit(0.U(1.W))
  val bready = RegInit(0.U(1.W))

  val awaddr = RegInit(0.U(32.W))
  val araddr = RegInit(0.U(32.W))

  val wdata = RegInit(0.U(32.W))
  val rdata = RegInit(0.U(32.W))

  when(state === idle) {}
    .elsewhen(state === read_start) {
      /* valid -> 1, araddr 有效 */
      araddr := pc.io.pc
      io.axi.arvalid := true.B
    }
    .elsewhen(state === read_valid) {
      rdata := io.axi.rdata
      when(io.axi.rvalid === true.B) {
        pc.io.stall := false.B // 握手之后PC再转
      }
      io.axi.rready := true.B
    }
  // .elsewhen(state === read_finish) {
  //   rdata := io.axi.rdata
  //   io.axi.rready := true.B
  //   pc.io.stall := false.B // 把 pc
  // }

  io.axi.araddr := araddr
  io.o_inst := rdata
}
