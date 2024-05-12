package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    //val dnpc = Input(UInt(32.W))
    val pc = Output(UInt(32.W))
}

class PC extends Module{
    val io = IO(new PCIO)
    val pcReg = RegInit(BigInt("80000000", 16).U)
    val snpc = io.pc + 4.U
    pcReg := io.snpc
    io.pc := pcReg 
}