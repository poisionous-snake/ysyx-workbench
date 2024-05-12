package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    //val dnpc = Input(UInt(32.W))
    val pc = Output(UInt(32.W))
}

class PC extends Module{
    val io = IO(new PCIO)
    io.pc := 0x80000000L.U
    val snpc = io.pc + 4.U
    io.pc := snpc 

    val pcReg = RegInit(0x80000000L.U(32.W))
    //val snpc = pcReg + 4.U(32.W)
    pcReg := snpc 
    io.pc := pcReg
    
    //val pcReg = RegNext(io.pc,0x80000000L.U(32.W))
    //io.pc := pcReg
}