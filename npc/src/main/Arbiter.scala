package Arbiter

import chisel3._
import chisel3.util._

import AXI.Signal
class Arbiter extends Module {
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
    //
  }.elsewhen(state === s_ifu) {
    //
    io.out :>= io.ifu
    io.out :<= io.ifu
  }.elsewhen(state === s_lsu) {
    //
    io.out :>= io.lsu
    io.out :<= io.lsu
  }
}
