import chisel3._
import chisel3.util.BitPat
import chisel3.util.experimental.decode._

object inst extend ChiselEnum
class DocoderIO extends Bundle{
    val Inst =input(UInt(32.W))
    val rd1 = ouput(UInt(5.W))
    val rs1 = ouput(UInt(5.W))
    val rs2 = ouput(UInt(5.W))
    val opcode = output(UInt(12.W))
    val imm = output(UInt(5.W))
    val op = output(UInt(5.W))
}
class Decoder extends Module {
    val io = IO(new DocoderIO)
    val table = TruthTable(
    Map(
      BitPat("b001") -> BitPat("b?"),
      BitPat("b010") -> BitPat("b?"),
      BitPat("b100") -> BitPat("b1"),
      BitPat("b101") -> BitPat("b1"),
      BitPat("b111") -> BitPat("b1")
    ),
    BitPat("b0"))
  val input = IO(Input(UInt(3.W)))
  val output = IO(Output(UInt(1.W)))
  val rd = 
  val src1 = 
  val src2 =  
  output := decoder(input, table)
}