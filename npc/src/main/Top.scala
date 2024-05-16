package Top
import PC._
import chisel3._
import chisel3.util._
import Extend._
class top extends Module{ 
    io = IO(new Bundle{
        val Inst = Input(UInt(32.W))
        }
    )
    val Extend = new Extend() 
    io.Inst := 0.U
}


