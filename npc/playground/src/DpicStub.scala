package DpicStub

import chisel3._
import chisel3.util._

class DpicStub extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {})
  addResource("/dpic.sv")
}
