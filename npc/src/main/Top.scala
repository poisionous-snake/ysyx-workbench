package Top
import PC._
import chisel3._
import chisel3.util._
import Extend._
class Top extends Module{ 
    val io = IO(new Bundle{
        val Inst = Input(UInt(32.W))
        }
    )
    val Extend = Module(new Extend()) 
    io.Inst := 0.U
}


