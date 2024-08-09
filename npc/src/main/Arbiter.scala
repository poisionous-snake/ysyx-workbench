package Arb
import chisel3._
import chisel3.util._

import AXI.Signal
class Arb extends Module {
  val io = IO(new Bundle {
    val ifu = Flipped(new Signal.AXI)
    val lsu = Flipped(new Signal.AXI)
    val out = new Signal.AXI
  })
  val s_idle :: s_ifu :: s_lsu :: Nil = Enum(3)
  val state = RegInit(s_idle)
  state := MuxLookup(state, s_idle)(
    List(
      s_idle -> Mux(io.ifu.arvalid, s_ifu, Mux(io.lsu.awvalid, s_lsu, s_idle)),
      s_ifu -> Mux(io.ifu.rready & io.ifu.rvalid, s_idle, s_ifu),
      s_lsu -> Mux(io.lsu.bready & io.lsu.bvalid, s_idle, s_lsu)
    )
  )
  when(state === s_idle) {
  io.out.arvalid := false.B 
  //io.out.arready := Input(Bool())
  io.out.araddr  := 0.U(32.W)
  //io.out.rvalid  := Input(Bool())
  io.out.rready  := false.B
  //io.out.rdata   := Input(UInt(32.W))
  io.out.awvalid := false.B
  //io.out.awready := Input(Bool())
  io.out.awaddr  := 0.U(32.W)
  io.out.wvalid  := false.B
  //io.out.wready  :=0.U(32.)
  io.out.wstrb   := 0.U(4.W)
  //io.out.bvalid  := Input(Bool())
  io.out.bready  := false.B
  }.elsewhen(state === s_ifu) {
    io.out <> io.ifu
  }.elsewhen(state === s_lsu) {
    io.out <> io.lsu
  }
}
