package IFU
import chisel3._
import chisel3.util._
import DPIC._
import ALU.ALU_op.add
class Message extends Bundle{
    val inst = Output(UInt(32.W))
}

class MEM_Read extends BlackBox with HasBlackBoxResource{
    val io = IO(new Bundle{
        val pc = Input(UInt(32.W))
        val inst = Output(UInt(32.W))
    })
    addResource("/dpic.v")
}

class IFU extends  Module{
    val io = IO(new Bundle{
        val dnpc = Input(UInt(32.W))
        val out  = Decoupled(new Message)   
    })
    val ReadInst = Module(new MEM_Read)
    ReadInst.io.pc := io.dnpc 
    io.out.bits.inst := ReadInst.io.inst
} 






















