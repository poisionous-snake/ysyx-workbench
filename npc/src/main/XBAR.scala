package XBAR
import chisel3._
import chisel3.util._

import AXI.Signal

class XBAR extends Module{
    val io = IO(new Bundle{
        val in = Flipped(new Signal.AXI)
        val out1 = new Signal.AXI
        val out2 = new Signal.AXI
    })
    // 地址的高3位是001 -> 转发给clint
    // 但是如何知道这次传输已经完成 -> rready & rvalid  
    //                             bready & bresp 
    
    val isCLINT = RegInit(false.B)
    isCLINT := (io.in.arvalid && io.in.araddr(31, 29) === "b001".U) ||(io.in.awvalid && io.in.wvalid &&  io.in.awaddr(31, 29) === "b001".U)
    
    
    // initialization

    io.out1.arvalid := 0.U
    io.out1.araddr := 0.U 
    io.out1.rready := 0.U 
    io.out1.awvalid := 0.U
    io.out1.awaddr := 0.U
    io.out1.wvalid := 0.U
    io.out1.wdata := 0.U
    io.out1.wstrb := 0.U
    io.out1.bready := 0.U
  io.out.arid := 0.U
  io.out.arlen := 0.U
  io.out.arsize := 0.U
  io.out.arburst := "b01".U
  /* Write transection */
  io.out.awid := 0.U
  io.out.awlen := 0.U
  io.out.awsize := 0.U
  io.out.awburst := "b01".U
  io.out.wlast := true.B
    io.out2.arvalid := 0.U
    io.out2.araddr := 0.U 
    io.out2.rready := 0.U 
    io.out2.awvalid := 0.U
    io.out2.awaddr := 0.U
    io.out2.wvalid := 0.U
    io.out2.wdata := 0.U
    io.out2.wstrb := 0.U
    io.out2.bready := 0.U
  io.out.arid := 0.U
  io.out.arlen := 0.U
  io.out.arsize := 0.U
  io.out.arburst := "b01".U
  /* Write transection */
  io.out.awid := 0.U
  io.out.awlen := 0.U
  io.out.awsize := 0.U
  io.out.awburst := "b01".U
  io.out.wlast := true.B

    when(isCLINT){
        io.in <> io.out2
    }.otherwise{
        io.in <> io.out1   
    }
}