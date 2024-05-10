package ALU
import chisel3._

import chisel3.util._
class ALUIO extends Bundle{
    val rs1data = Input(UInt(32.W))
    val rs2data = Input(UInt(32.W))
    val imm = Input(UInt(32.W))
    val op_code = Input(UInt(12.W))
    val reslut = Output(UInt(32.W))
}
class ALU extends Module {
    val io = IO(new ALUIO)
    val op_add;
    val op_sub; //
    val op_slt;
    val op_sltu;
    val op_and;
    val op_nor;
    val op_or;
    val op_xor;
    val op_sll;
    val op_srl;
    val op_sra;
    val op_lui;//

    
    io.reslut := io.rs1data + io.rs2data
}