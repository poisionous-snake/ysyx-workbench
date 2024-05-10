package ALU
import chisel3._

import chisel3.util._
object ALU_op extends ChiselEnum{
    val op_add   = Value(0x 0.U(4.W)) 
    val op_sub   = Value(0x 1.U(4.W))
    val op_slt   = Value(0x 2.U(4.W))
    val op_sltu  = Value(0x 3.U(4.W))
    val op_and   = Value(0x 4.U(4.W)) 
    val op_nor   = Value(0x 5.U(4.W))
    val op_or    = Value(0x 6.U(4.W))
    val op_xor   = Value(0x 7.U(4.W))
    val op_sll   = Value(0x 8.U(4.W))
    val op_srl   = Value(0x 9.U(4.W))
    val op_sra   = Value(0x a.U(4.W))
    val op_lui   = Value(0x b.U(4.W))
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