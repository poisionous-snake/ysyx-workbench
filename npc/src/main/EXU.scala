package EXU
import chisel3._
import chisel3.util._

import ALU._

class EXU extends Module{
    val io = IO(new Bundle {
        val Src1 = Input(Bool())
        val Src2 = Input(Bool())
        val i_rd1 = Input(UInt(32.W)) //--+
        val i_pc = Input(UInt(32.W))        //---+----data1 
        val i_rd2 = Input(UInt(32.W)) //------+
        val i_ImmExt = Input(UInt(32.W)) //---+----data2 
        val i_alu_op = Input(UInt(4.W)) 
        val i_br_type = Input(UInt(3.W))
        //val i_Ld_T = Input(UInt(3.W))
        //val i_St_T = Input(UInt(2.W)) 
        val o_Branch = Output(Bool())
        val o_alu_result = Output(UInt(32.W))
    })

    val alu = Module(new ALU)
    alu.io.data1 := Mux (io.Src1, io.i_pc , io.i_rd1) 
    alu.io.data2 := Mux (io.Src2, io.i_rd2, io.i_ImmExt) // 把选择数据放在ALU外部来做，EXU内部来做 Decoupled
    alu.io.alu_op := io.i_alu_op  
    alu.io.br_type := io.i_br_type
    io.o_Branch := alu.io.Branch  // diliver to  IFU as PC sel  
    io.o_alu_result := alu.io.result
}