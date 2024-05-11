package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    val PCNext = Input(UInt(32.W))
    val PC = Output(UInt(32.W))
}

class PC extends Module{
    val io = IO(new PCIO)
    io.PC := io.PCNext
}

class PCPlus4 extends Module{
    val PC = IO(Input(UInt(32.W)))
    val PCnew = IO(Output(UInt(32.W)))
    io.PCnew = io.PC+4.U(32.W);
}
