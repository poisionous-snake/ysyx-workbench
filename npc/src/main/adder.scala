import chisel3._

class AdderIOs extends Bundles{
    val a: UInt = Input(UInt(32,W))
    val b: UInt = Input(UInt(32,W))
    val out: UInt = Output(UInt(32,w)) 
}