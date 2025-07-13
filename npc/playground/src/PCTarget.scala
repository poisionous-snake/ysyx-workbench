package core
import chisel3._
import chisel3.util._

class ysyx_23060217_PCTarget extends Module {
  val io = IO(new Bundle {
    val i_pc = Input(UInt(32.W))
    val i_ImmExt = Input(UInt(32.W))
    val o_PCtarget = Output(UInt(32.W))
  })
  io.o_PCtarget := io.i_pc + io.i_ImmExt
}
