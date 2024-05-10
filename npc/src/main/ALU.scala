package ALU
import chisel3._

import chisel3.util._
object ALU_op {
    val op_add   =  0x0.U(4.W) 
    val op_sub   =  0x1.U(4.W)
    val op_slt   =  0x2.U(4.W)
    val op_sltu  =  0x3.U(4.W)
    val op_and   =  0x4.U(4.W) 
    val op_nor   =  0x5.U(4.W)
    val op_or    =  0x6.U(4.W)
    val op_xor   =  0x7.U(4.W)
    val op_sll   =  0x8.U(4.W)
    val op_srl   =  0x9.U(4.W)
    val op_sra   =  0xa.U(4.W)
    val op_lui   =  0xb.U(4.W)
}

class ALUIO extends Bundle{
    val data1 = Input(UInt(32.W))
    val data2 = Input(UInt(32.W))
    val op_code = Input(UInt(4.W))
    val result = Output(UInt(32.W))
}

class ALU extends Module {
    val io = IO(new ALUIO)
    when (io.op_code ===  op_add ){
        io.result := io.data1 + io.data2
    }
    .elsewhen(io.op_code === op_sub ){
        io.result := io.data1 - io.data2
    }
    .elsewhen(io.op_code === op_slt ){
        io.result := io.data1 - io.data2
    }
    .elsewhen(io.op_code === op_sltu ){
        
    }   
    .elsewhen(io.op_code === op_and){
        io.result := io.data1 & io.data2
    }
    .elsewhen(io.op_code === op_or){
        io.result := io.data1 | io.data2
    }
    .elsewhen(io.op_code === op_nor){
        io.result := ~(io.data1 | io.data2)
    }
}