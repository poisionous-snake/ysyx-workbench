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
    pc.io.PCNext := BigInt("80000000",16).U

    pc.io.PCNext <> PCPlus.io.PC_new
    io.out := pc.io.PC
}