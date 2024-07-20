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
    val snpc = io.WB_snpc + 4.U
    io.WB_o_Result := MuxLookup(io.WB_Src, 0.U(32.W))(Seq(
        0.U -> io.WB_ALU, 
        1.U -> snpc,
        3.U -> io.WB_ReadData
    )) /*
    00 -> alu,
    01 -> snpc 
    11 -> readdata
    */
     
}