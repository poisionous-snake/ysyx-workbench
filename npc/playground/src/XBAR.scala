// package XBAR
// import chisel3._
// import chisel3.util._

// import AXI.Signal

// class XBAR extends Module{
//     val io = IO(new Bundle{
//         val in = Flipped(new Signal.AXI)
//         val out1 = new Signal.AXI
//         val out2 = new Signal.AXI
//     })
//     // 地址的高3位是001 -> 转发给clint
//     // 但是如何知道这次传输已经完成 -> rready & rvalid  
//     //                             bready & bresp 
    
//     val isCLINT = RegInit(false.B)//31 -4 = 27 
//     // isCLINT := (io.in.arvalid && io.in.araddr(23, 21) === "b010".U) ||(io.in.awvalid && io.in.wvalid &&  io.in.awaddr(23, 21) === "b001".U)
//     isCLINT := ( io.in.araddr(27, 25) === "b001".U) ||( io.in.awaddr(27, 25) === "b001".U)
    
    
//     // initialization

//     io.out1.arvalid := 0.U
//     io.out1.araddr := 0.U 
//     io.out1.rready := 0.U 
//     io.out1.awvalid := 0.U
//     io.out1.awaddr := 0.U
//     io.out1.wvalid := 0.U
//     io.out1.wdata := 0.U
//     io.out1.wstrb := 0.U
//     io.out1.bready := 0.U
//     io.out1.arid := 0.U
//     io.out1.arlen := 0.U
//     io.out1.arsize := 0.U
//     io.out1.arburst := "b01".U
//     /* Wri1.e transection */
//     io.out1.awid := 0.U
//     io.out1.awlen := 0.U
//     io.out1.awsize := 0.U
//     io.out1.awburst := "b01".U
//     io.out1.wlast := true.B

//     io.out2.arvalid := 0.U
//     io.out2.araddr := 0.U 
//     io.out2.rready := 0.U 
//     io.out2.awvalid := 0.U
//     io.out2.awaddr := 0.U
//     io.out2.wvalid := 0.U
//     io.out2.wdata := 0.U
//     io.out2.wstrb := 0.U
//     io.out2.bready := 0.U
//     io.out2.arid := 0.U
//     io.out2.arlen := 0.U
//     io.out2.arsize := 0.U
//     io.out2.arburst := "b01".U
//     /* Wri2.e transection */
//     io.out2.awid := 0.U
//     io.out2.awlen := 0.U
//     io.out2.awsize := 0.U
//     io.out2.awburst := "b01".U
//     io.out2.wlast := true.B

//     when(isCLINT){
//         io.in <> io.out2
//     }.otherwise{
//         io.in <> io.out1   
//     }
// }