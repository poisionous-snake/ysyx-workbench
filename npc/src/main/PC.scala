package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    //val dnpc = Input(UInt(32.W))
    val pc = Output(UInt(32.W))
    //val npc = Output(UInt(32.W))
}

class PC extends Module{
    val io = IO(new PCIO)
    val pcReg = RegInit(0x80000000L.U(32.W))
    //io.pc := pcReg
    val snpc = pcReg + 4.U
    //pcReg := snpc
    pcReg := pcReg + 4.U
    io.pc := pcReg
}