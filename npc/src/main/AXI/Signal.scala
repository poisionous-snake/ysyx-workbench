package AXI.Signal
import chisel3._
import chisel3.util._

class AXI extends Bundle {
  /* AR */
  val arvalid = Output(Bool())
  val arready = Input(Bool())
  val araddr = Output(UInt(32.W))

  /* R */
  val rvalid = Input(Bool())
  val rready = Output(Bool())
  val rdata = Input(UInt(32.W))
  // val rresp = Input(UInt(32.W))

  /* AW */
  val awvalid = Output(Bool())
  val awready = Input(Bool())
  val awaddr = Output(UInt(32.W))

  /* W */
  val wvalid = Output(Bool())
  val wready = Input(Bool())
  val wdata = Output(UInt(32.W))
  val wstrb = Output(UInt(4.W))

  /* B */
  val bvalid = Input(Bool())
  val bready = Output(Bool())
  // val bresp = Input(UInt(32.W))
}

