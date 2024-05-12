package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    val PCNext = Input(UInt(32.W))
    val PC = Output(UInt(32.W))
}

class PC extends Module{
    val io = IO(new PCIO)
    val tmp = RegNext(io.PCNext, init = BigInt("80000000",16).U)
    io.PC := tmp
}
