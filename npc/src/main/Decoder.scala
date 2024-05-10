import chisel3._
import chisel3.util.BitPat
import chisel3.util.experimental.decode._

class DocoderIO extends Bundle{
    val Inst =input(UInt(32.W))
    val rd1 = output(UInt(5.W))
    val rs1 = output(UInt(5.W))
    val rs2 = output(UInt(5.W))
    val opcode = output(UInt(12.W))
    val imm = output(UInt(5.W))
    val op = output(UInt(5.W))
}
class Decoder extends Module {
  val io = IO(new DocoderIO)
    
}