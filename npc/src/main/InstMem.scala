package InstMem

import chisel3._
import chisel3.util._
import chisel3.util.experimental.loadMemoryFromFile

class InstMem extends Module{
    val io = IO(new Bundle{
        val pc = Input(UInt(8.W))
        val inst = Output(UInt(32.W))
    })
    val M = RegInit(Vec(1024/4, "h00000413".U(32.W)))
    io.inst := M(io.pc)
}