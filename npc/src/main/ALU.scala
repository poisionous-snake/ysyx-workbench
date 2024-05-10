package ALU
import chisel3._

import chisel3.util._
object ALU_op extends ChiselEnum{
    val op_add   = Value(b0000.U(4.W)) 
    val op_sub   = Value(b0001.U(4.W))
    val op_slt   = Value(b0010.U(4.W))
    val op_sltu  = Value(b0011.U(4.W))
    val op_and   = Value(b0100.U(4.W)) 
    val op_nor   = Value(b0101.U(4.W))
    val op_or    = Value(b0110.U(4.W))
    val op_xor   = Value(b0111.U(4.W))
    val op_sll   = Value(b1000.U(4.W))
    val op_srl   = Value(b1001.U(4.W))
    val op_sra   = Value(b1010.U(4.W))
    val op_lui   = Value(b1011.U(4.W))
}

class ALUIO extends Bundle{
    val data1 = Input(UInt(32.W))
    val data2 = Input(UInt(32.W))
    val op_code = Input(UInt(4.W))
    val reslut = Output(UInt(32.W))
}

class ALU extends Module {
    val io = IO(new ALUIO)
    when (foo ===  ALU_op.op_add ){
        io.reslut := io.data1 + io.data2
    }
    .elsewhen(foo === ALU_op.op_sub ){
        io.result := io.data1 - io.data2
    }
    .elsewhen(foo === ALU_op.op_slt ){
        io.result := io.data1 - io.data2
    }
    .elsewhen(foo === ALU_op.op_sltu ){
        
    }   
    .elsewhen(foo === ALU_op.op_and){
        io.result := io.data1 & io.data2
    }
    .elsewhen(foo === ALU_op.op_or){
        io.result := io.data1 | io.data2
    }
    .elsewhen(foo === ALU_op.op_nor){
        io.result := ~(io.data1 | io.data2)
    }
}