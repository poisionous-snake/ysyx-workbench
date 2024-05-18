package PCTarget
import chisel3._
import chisel3.util._

class PCTarget extends Module{
    val io = IO (new bunbles{
        val ImmExt= Input(UInt(32.W))
        val pc = Input(UInt(32.W))
        val dnpc = Output(UInt(32.W))
    })
    io.dnpc := pc + ImmExt
}