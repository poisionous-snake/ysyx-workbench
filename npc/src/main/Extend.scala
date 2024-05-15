package Extend 
import chisel3._
import chisel3.util._
class ExtendIO extends Bundle{
    val ImmSrc = Input(UInt(2.W))
    val Imm    = Input(UInt(25.W))
    val ImmExt = Output(UInt(32.W))
}

class Extend extends Module{
    val io = IO(new ExtendIO)
    //
    //io.ImmExt = Mux(io.ImmSrc(0),Mux(io.ImmSrc(1), , ),Mux(io.ImmSrc(1), , ))
    //offset 7 
    io.ImmExt := Cat(Fill(20,io.Imm(24)),io.Imm(24,18) , io.Imm(4,0))
}
 
 
 
 
 
 