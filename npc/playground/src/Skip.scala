package core
import chisel3._
import chisel3.util._
class Skip extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {
    val isSkip = Input(Bool())
  })
  addResource("/skip-ref.sv")
}
