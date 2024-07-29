package AXI.Signal
import chisel3._
import chisel3.util._

class AXI extends Bundle{
    /* AR */
    val arvalid = Output(Bool())
    val arready = Input(Bool())
    val araddr = Output(UInt(32.W))

    /* R */
    val rvalid = Input(Bool())
    val rready = Output(Bool())
    val rdata = Input(UInt(32.W)) 
    //val rresp = Input(UInt(32.W))  

    /* AW */
    val awvalid = Output(Bool())
    val awready = Input(Bool())
    val awaddr = Output(UInt(32.W))

    /* W */
    val wvalid = Output(Bool())
    val wready = Input(Bool())
    val wdata = Output(UInt(32.W))
    val wstrb = Output(UInt(32.W))

    /* B */
    val bvalid = Input(Bool())
    val bready = Output(Bool())
    //val bresp = Input(UInt(32.W))
}
// class AXI_AR extends Bundle{
//     val arvalid = Output(Bool())
//     val arready = Input(Bool())
//     val araddr = Output(UInt(32.W))
// }

// class AXI_R extends Bundle{
//     val arvalid = Input(Bool())
//     val arready = Output(Bool())
//     val rdata = Input(UInt(32.W)) 
//     //val rresp = Input(UInt(32.W))  
// }

// class AXI_AW extends Bundle{
//     val awvalid = Output(Bool())
//     val awready = Input(Bool())
//     val awaddr = Output(UInt(32.W))
// }

// class AXI_W extends Bundle{
//     val wvalid = Output(Bool())
//     val wready = Input(Bool())
//     val wdata = Output(UInt(32.W))
//     val wstrb = Output(UInt(32.W))
// }

// class AXI_B extends Bundle{
//     val bvalid = Input(Bool())
//     val bready = Output(Bool())
//     //val bresp = Input(UInt(32.W))
// }

// /* Default: Master */
// class AXI extends Bundle{
//     val AR = Decoupled(new AXI_AR)
//     val R  = Decoupled(new AXI_R )
//     val AW = Decoupled(new AXI_AW)
//     val W  = Decoupled(new AXI_W )
//     val B  = Decoupled(new AXI_B )
// }