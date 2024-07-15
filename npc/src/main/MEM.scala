package MEM  
import chisel3._
import chisel3.util._
//访存 store 模块

class MEM extends Module {
    val io = IO (new Bundle {
        val LD_t = Input(UInt(3.W))
        val St_T = Input(UInt(2.W))
        val i_data = Input(UInt(32.W))
    })
    
}