package SRAM
import chisel3._
import chisel3.util._

import Fetch._

class SRAM extends Module{
    val io = IO(new Bundle{
        val pc = Input(UInt(32.W))
        val inst = Output(UInt(32.W))
    })
    val fetch = Module(new Fetch) 
    val reg = RegInit(0.U(32.W))
    
    fetch.io.pc := io.pc 
    reg := fetch.io.inst 
    io.inst := reg
}