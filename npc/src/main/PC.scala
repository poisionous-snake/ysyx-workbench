package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
   val dnpc = Input(UInt(32.W))
   val pc = Output(UInt(32.W))
   val PCSrc = Input(UInt(1.W))
}

class PC extends Module{
   val io = IO(new PCIO) 
   val pcReg = RegInit(0x80000000L.U(32.W))
   val snpc = pcReg + 4.U
   pcReg := pcReg + 4.U
   // 0-> snpc, 1->dnpc 
   pcReg := Mux(io.PCSrc.asInstanceOf(Bool) , snpc, io.dnpc)
   io.pc := pcReg
}
