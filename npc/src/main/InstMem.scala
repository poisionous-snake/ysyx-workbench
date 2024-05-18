package InstMem
import chisel3._
import chisel3.util._
import chisel3.util.experimental.loadMemoryFromFileInline

class InstMem extends Module{
    val io = IO(new Bundle{
        val PC = Input(UInt(32.W))
        val Inst = Output(UInt(32.W))
    })
    val M = Mem(1024/4,UInt(32.W))
    loadMemoryFromFileInline(M, "prog.hex")
    io.Inst := M(io.PC(31,1))//discard 8 from 0x8??????? To mention our pc add by 4 but M only need to add 1 
}