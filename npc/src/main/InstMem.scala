package InstMem

import chisel3._
import chisel3.util._
import chisel3.util.experimental.loadMemoryFromFile

class InstMem extends Module{
    val io = IO(new Bundle{
        val pc = Input(UInt(8.W))
        val inst = Output(UInt(32.W))
    }) 
    val regOfVec = Reg(Vec(16, UInt(32.W))) // E extention 16 Register of 32-bit UInts
    val initRegOfVec = RegInit(VecInit(Seq.fill(16)("h00000413".U(32.W))))
    // val M = RegInit(Vec(1024/4, "h00000413".U(32.W)))
    io.inst := M(io.pc)
}