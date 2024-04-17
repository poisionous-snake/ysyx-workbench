import chisel3._
import chisel3.util.Valid
import chisel3.util.RegEnable
import chisel3.experimental.BundleLiterals._

class FetchIO(xlen: Int) extends Bundle {
  val addr      = Input(UInt(xlen.W))
  val ls        = new LSBundle(xlen, 32)
  val stallReq  = Output(Bool())
  val stall     = Input(UInt(6.W))
  val flush     = Input(Bool())
  val inst      = Output(UInt(32.W))
  val pc        = Output(UInt(xlen.W))
  val pendingPc = Output(UInt(xlen.W))
}

class IFU(xlen: Int) extends Module {
  val io = IO(new FetchIO(xlen))
  io.ls.req.valid     := ~reset.asBool & ~io.stall(0)
  io.ls.req.bits.addr := io.addr
  io.ls.req.bits.data := DontCare
  io.ls.req.bits.mask := 0.U

  // pending req
  val reqQ = RegInit(false.B) // 单元素请求队列，true代表有请求
  when(io.ls.req.valid) {
    reqQ := true.B
  }.elsewhen(reqQ & io.ls.resp.valid) {
    reqQ := false.B
  }

  // save signals from decode
  val flushReg = RegEnable(io.flush, io.ls.req.valid)
  val pcReg    = RegEnable(io.addr, io.ls.req.valid)
  val instReg  = RegEnable(io.ls.resp.bits.data, io.ls.resp.valid)
  val inst     = Mux(io.ls.resp.valid, io.ls.resp.bits.data, instReg)

  val isNop = flushReg || io.stallReq
  io.inst      := Mux(isNop, Instructions.NOP, inst)
  io.pc        := Mux(isNop, 0.U, pcReg)
  io.pendingPc := Mux(flushReg, 0.U, pcReg)

  io.stallReq := reqQ & ~io.ls.resp.valid
}
