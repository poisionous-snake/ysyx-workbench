package PC
import chisel3._
import chisel3.util._

class PCIO extends Bundle {
  val stall = Input(Bool()) // 当多周期处理器的没有到最后一步时，暂停pc
  val dnpc = Input(UInt(32.W))
  val pc = Output(UInt(32.W))
  val PCSrc = Input(Bool())
}

class PC extends Module {
  val io = IO(new PCIO)
  val pcReg = RegInit(0x80000000L.U(32.W))
  val snpc = pcReg + 4.U
  
  pcReg := pcReg + 4.U
  // 0->snpc, 1->dnpc
  /* cycle-cycle */
  // pcReg := Mux(io.PCSrc, io.dnpc, snpc)
  /* multi-cycle */
  when(~io.stall) {
    pcReg := Mux(io.PCSrc, io.dnpc, snpc)
  }.otherwise {
    pcReg := pcReg
  }
  // pcReg := Mux(io.stall, pcReg, Mux(io.PCSrc, io.dnpc, snpc))

  io.pc := pcReg
}
