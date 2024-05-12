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
    val PCPlus = Module(new PCPlus4)
    pc.io.PCNext :=  Value(0x80000000.U)

    pc.io.PCNext <> PCPlus.io.PC_new
    pc.io.PCPlus <> pc.io.PC
    io.out := pc.io.pc
}