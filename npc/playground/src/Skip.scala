package Skip
import chisel3._
import chisel3.util._
class Skip extends BlackBox with HasBlackBoxPath {
  val io = IO(new Bundle {
    val isSkip = Input(Bool())
  })
  addPath("./playground/src/resources/skip_ref.sv")
}

