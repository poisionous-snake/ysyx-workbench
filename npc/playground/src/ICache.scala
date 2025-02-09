package ICache

import chisel3._
import chisel3.util._

import AXI.Signal

class ICache extends Module {
    val io = IO(new Bundle {
        val axi = new Signal.AXI
        val inst = Output(UInt(32.W))
        val instValid = Output(Bool())
        val addr = Input(UInt(32.W))
        val addrValid = Input(Bool())
    })

}