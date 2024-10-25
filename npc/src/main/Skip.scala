package Skip
import chisel3._
import chisel3.util._
class Ebreak extends BlackBox with HasBlackBoxPath {
  val io = IO(new Bundle {
    val isSkip = Input(Bool())
  })
  addPath("./src/main/resources/skip_ref.sv")
}

