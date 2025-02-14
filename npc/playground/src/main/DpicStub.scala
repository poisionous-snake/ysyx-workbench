package DpicStub
import chisel3._
import chisel3.util.HasBlackBoxPath

class DpicStub extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {})
  // addPath("./playground/src/resources/dpic.sv")
  addResource("dpic.sv")
}
