package core
import chisel3._
import chisel3.util._

class PCIO extends Bundle {
  val stall = Input(Bool()) // 当多周期处理器的没有到最后一步时，暂停pc
  val dnpc = Input(UInt(32.W))
  val pc = Output(UInt(32.W))
  val PCSrc = Input(Bool())
  //val refetch = Ouput(Bool())
}

class PC extends Module {
  val io = IO(new PCIO)
  val pcReg = RegInit(0x30000000L.U(32.W)) /*TODO*/
  val snpc = pcReg + 4.U

  /* multi-cycle */
  // when(~io.stall) {
  //   pcReg := Mux(io.PCSrc, io.dnpc, snpc)
  // }.otherwise {
  //   pcReg := pcReg
  // }
  when(io.PCSrc){
    pcReg := io.dnpc
  }
  when(~io.stall){
    pcReg := snpc
  }

  // io.refetch := false.B
  // when(io.PCSrc && io.dnpc =\= pcReg) {
  //   io.refetch := true.B
  // }
  io.pc := pcReg
}
