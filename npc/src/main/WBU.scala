package WBU
import chisel3._
import chisel3.util._
class WBU extends Module {
    val io = IO(new Bundle{
        val WB_Src = UInt(2.W)
        val WB_ALU = UInt(32.W)
        val WB_snpc  = UInt(32.W)
        val ReadData = UInt(32.W)
    })
     
}