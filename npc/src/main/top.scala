package top
import PC._
import PCPlus4._
import chisel3._
import chisel3.util._
class top extends Module{ 
    val io = IO(new Bundle{
        val out = Output(UInt(32.W))

    })
    val pc = Module(new PC)
    val PCPLus = Module(new PCPlus4)
    pc.io.PCNext :=  0x80000000

    pc.io.PCNext <> PCPlus.io.PC_new
    pc.io.PCPlus <> PC.io.PC
    io.out := PC.io.pc
}