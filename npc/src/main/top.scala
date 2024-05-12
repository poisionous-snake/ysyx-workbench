package top
import PC._
import PCPlus4._
import chisel3._
imprort chisel3.Clock._
import chisel3.util._
class top extends Module{ 
    val io = IO(new Bundle{
        val out = Output(UInt(32.W))

    })
    val pc = Module(new PC)
    val PCPlus = Module(new PCPlus4)
    pc.io.PCNext := BigInt("80000000",16).U

    pc.io.PCNext <> PCPlus.io.PC_new
    pc.io.PC <> PCPlus.io.PC
    pc.clock.step(1)
    io.out := pc.io.PC
}