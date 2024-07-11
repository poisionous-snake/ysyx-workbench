package ALU
import chisel3._
import circt.stage.ChiselStage
import chisel3.util._

import chisel3.util._
object ALU_op extends ChiselEnum{
    val op_add   = Value(0x0.U(4.W)) 
    val op_sub   = Value(0x1.U(4.W))
    val op_slt   = Value(0x2.U(4.W))
    val op_sltu  = Value(0x3.U(4.W))
    val op_and   = Value(0x4.U(4.W)) 
    val op_or    = Value(0x5.U(4.W))
    val op_xor   = Value(0x6.U(4.W))
    val op_sll   = Value(0x7.U(4.W))
    val op_srl   = Value(0x8.U(4.W))
    val op_sra   = Value(0x9.U(4.W))
    val op_lui   = Value(0xa.U(4.W))
}

class ALUIO extends Bundle{
    val ALUSrc  =  Input(UInt(1.W))
    val data1   =  Input(UInt(32.W))
    val data2_R =  Input(UInt(32.W))
    val data2_I =  Input(UInt(32.W))
    val op_code =  Input(ALU_op())
    val result  =  Output(UInt(32.W))
    val Zero = Output(UInt(1.W)) // branch
}

class ALU extends Module {
    val io = IO(new ALUIO)
    val data2 = Mux(io.ALUSrc.asBool, io.data2_I, io.data2_R)
    when (io.op_code ===  ALU_op.op_add ){
        io.result := io.data1 + data2
    }.elsewhen(io.op_code === ALU_op.op_sub ){
        io.result := io.data1 - data2
    }.elsewhen(io.op_code === ALU_op.op_slt ){
        when(io.data1.asSInt < data2.asSInt){
            io.result := 1.U
        }.otherwise{
            io.result := 0.U
        }
    }.elsewhen(io.op_code === ALU_op.op_sltu ){
        when(io.data1.asUInt < data2.asUInt){
            io.result := 1.U
        }.otherwise{
            io.result := 0.U
        }
    }.elsewhen(io.op_code === ALU_op.op_and){
        io.result := io.data1 & data2
    }.elsewhen(io.op_code === ALU_op.op_or){
        io.result := io.data1 | data2
    }.elsewhen(io.op_code === ALU_op.op_xor){
        io.result := io.data1 ^ data2 
    }.elsewhen(io.op_code === ALU_op.op_sll){
        io.result := io.data1 << data2(4,0) 
    }.elsewhen(io.op_code === ALU_op.op_srl){
        io.result := io.data1 >> data2(4,0)
    }.elsewhen(io.op_code === ALU_op.op_sra){
        io.result := (io.data1.asSInt >> data2(4,0)).asUInt
    }.otherwise{
        io.result := 0.U
    }
    when(io.result === 0.U(32.W)){
        io.Zero := 1.U
    }.otherwise{
        io.Zero := 0.U
    }
}