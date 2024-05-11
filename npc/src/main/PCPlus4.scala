package PCPlus4
import chisel3._
import chisel3.util._
class PCPlus4 extends Module{
    val io = IO(new Bundle{
        val PC = IO(Input(UInt(32.W)))
        val PC_new = IO(Output(UInt(32.W)))
    })
    val add = 4.U(32.W)
    io.PC_new := io.PC+add
}