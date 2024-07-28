package AXI.Signal
import chisel3._
import chisel3.util._

class AXI_AR extends Bundle{
    val araddr = Output(UInt(32.W))
}

class AXI_R extends Bundle{
    val rdata = Input(UInt(32.W)) 
    //val rresp = Input(UInt(32.W))  
}

class AXI_AW extends Bundle{
    val awaddr = Output(UInt(32.W))
}

class AXI_W extends Bundle{
    val wdata = Output(UInt(32.W))
    val wstrb = Output(UInt(32.W))
}

class AXI_B extends Bundle{
    //val bresp = Input(UInt(32.W))
}

/* Default: Master */
class AXI extends Bundle{
    val AR = Decoupled(new AXI_AR)
    val R  = Decoupled(new AXI_R )
    val AW = Decoupled(new AXI_AW)
    val W  = Decoupled(new AXI_W )
    val B  = Decoupled(new AXI_B )
}