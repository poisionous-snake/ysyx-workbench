package WBU
import chisel3._
import chisel3.util._
class WBU extends Module {
    val io = IO(new Bundle{
        val WB_Src   =Input(UInt( 2.W))
        val WB_ALU   =Input(UInt(32.W))
        val WB_snpc  =Input(UInt(32.W))
        val WB_ReadData =Input(UInt(32.W))
        val WB_o_Result = Output(UInt(32.W))
    })
    io.WB_o_Result := 0.U /**/
     
}