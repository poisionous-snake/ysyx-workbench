package PC
import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    val PCNext = Input(UInt(32.W))
    val PC = Output(UInt(32.W))
}

class PC extends Module{
    val io = IO(new PCIO)
    PC := PCNext
}

class PCPlus4 extends Module{
    val PC = IO(Input(UInt(32.W)))
    val PC_new = IO(Output(UInt(32.W)))
    PC_new = PC+4.U(32.W);
}
