package top
import PC._
import chisel3._
import chisel3.util._
class top extends Module{ 
    val io = IO(new Bundle{
        val in = Input(UInt(32.W))
        val out = Output(UInt(32.W))
    })
    val pc = Module(new PC)
    io.in <> pc.io.snpc
    pc.io.snpc := pc.io.pc
    io.out <> pc.io.pc
}