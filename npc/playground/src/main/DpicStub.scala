package DpicStub

import chisel3._
import chisel3.util._

// class DpicStub extends BlackBox with HasBlackBoxPath {
//   val io = IO(new Bundle {})
//   addPath("./playground/src/resources/dpic.sv")
// }
class DpicStub extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {})
  addResource("/dpic.sv")
}
