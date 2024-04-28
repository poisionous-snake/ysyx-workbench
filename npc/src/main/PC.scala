import chisel3._
import chisel3.util._
class PCIO extends Bundle{
    val ControllerCode = Input(UInt(32.W))
    val MemResult = Input(UInt(32.W))
    val Addr =Output(UInt(32.W))
}
class PC extends Module{
    val io = IO(new PCIO)
}