import chisel3._
import chisel3.util.BitPat
import chisel3.util.experimental.decode._

class DocoderIO extends Bundle{
    val Inst =Input(UInt(32.W))
    val rd1 = Output(UInt(5.W))
    val rs1 = Output(UInt(5.W))
    val rs2 = Output(UInt(5.W))
    val opcode = Output(UInt(12.W))
    val imm = Output(UInt(5.W))
    val op = Output(UInt(5.W))
}
class Decoder extends Module {
  val io = IO(new DocoderIO)
    
}