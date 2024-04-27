package Controller

import chisel3._
import chisel3.util._
class ControllerIO extends Bundle{
    val opcode = Input(UInt(32.W))
    val PCcode = Output(UInt(32.W))
    val ALUcode = Output(UInt(32.W))
    val Regcode = Output(UInt(32.W))
    val Memcode = Output(UInt(32.W))
}

class Controller extends Module {
    val io = IO(new ControllerIO)

    
}