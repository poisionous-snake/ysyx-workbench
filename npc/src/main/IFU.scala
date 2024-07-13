package IFU
import chisel3._
import chisel3.util._
import DPIC._
import PC._
import ALU.ALU_op.add
class Message extends Bundle{
    val inst = Output(UInt(32.W))
}

// class MEM_Read extends BlackBox with HasBlackBoxResource{
//     val io = IO(new Bundle{
//         val PCSrc = Input(UInt(32.W))
//         val pc = Input(UInt(32.W))
//         val inst = Output(UInt(32.W))
//     })
//     addResource("/dpic.v")
// }

class IFU extends  Module{
    val io = IO(new Bundle{
        val PCSrc = Input(Bool())
        val dnpc = Input(UInt(32.W))
        val out  = Output(UInt(32.W))   
    })
    /* 
    借助DPI-C 实现  将out都拉到顶层模块
     */
    val pc = Module (new PC)
    pc.io.PCSrc := io.PCSrc
    pc.io.dnpc  := io.dnpc
    io.out := pc.io.pc
} 






















