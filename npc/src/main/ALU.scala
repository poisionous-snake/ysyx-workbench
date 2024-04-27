package ALU
import chisel3._

import chisel3.util._
class ALUIO extends Bundle{
    val rs1data = Input(UInt(32.W))
    val rs2data = Input(UInt(32.W))
    val imm = Input(UInt(32.W))
    val op_code = Input(UInt(3.W))
    val reslut = Output(UInt(32.W))
}
class ALU extends Module {
    val io = IO(new ALUIO)
    io.reslut := io.rs1data + io.rs2data
}