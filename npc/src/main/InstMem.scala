package InstMem

import chisel3._
import chisel3.util._
import chisel3.util.experimental.loadMemoryFromFileInline

class InstMem extends Module{
    val io = IO(new Bundle{
        val pc = Input(UInt(8.W))
        val inst = Output(UInt(32.W))
    })
    val M = Mem(1024/4, UInt(32.W))
    loadMemoryFromFileInline(M, "/home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/dummy-riscv32e-npc.bin")
    io.inst := M(io.pc)
}