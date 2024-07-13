package IFU
import chisel3._
import chisel3.util._
import DPIC._
class Message extends Bundle{
    val inst = Output(UInt(32.W))
}

class IFU extends  Module{
    val io = IO(new Bundle{
        val dnpc = Input(UInt(32.W))
        val out  = Decoupled(new Message)   
    })
    io.out.bits.inst := paddr_read(io.dnpc) ;
} 






















