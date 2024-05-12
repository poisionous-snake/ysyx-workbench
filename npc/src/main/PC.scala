package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    val PCNext = Input(UInt(32.W))
    val PC = Output(UInt(32.W))
}

class PC extends Module{
    val io = IO(new PCIO)
    val pc = RegInit(BigInt("80000000", 16).U)
    //io.PC := RegInit(BigInt("80000000",16).U)
    //io.PC := RegNext(io.PCNext, BigInt("80000000",16).U)
    //io.PC := io.PCNext
    io.PC := pc
    pc := io.PCNext
}