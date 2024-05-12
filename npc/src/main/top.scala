package top
import PC._
import PCPlus4._
import chisel3._
import chisel3.Clock._
import chisel3.util._
class top extends Module{ 
    val io = IO(new Bundle{
        val out = Output(UInt(32.W))
    })
    val pc = Module(new PC)
    io.out := pc.io.pc
}