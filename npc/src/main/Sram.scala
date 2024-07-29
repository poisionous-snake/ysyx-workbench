package Sram
import chisel3._
import chisel3.util._

import Fetch._
import AXI.Signal
// import AXI.State

class SRAM extends Module{
    val io = IO(new Bundle{
        val axi = Flipped(new Signal.AXI)
    })
    
    /* Wrapped as DPI-C */
    val inst_fetch = Module(new Fetch)
    val rdata = RegInit(0.U(32.W))
    inst_fetch.io.pc := io.axi.araddr
    rdata := inst_fetch.io.inst       

    val state = RegInit(0.U(4.W))
    val idle :: wait_ready :: Nil = Enum(2)

    state := MuxLookup(state, idle)(List(
        idle       -> Mux(io.axi.arvalid & io.axi.arready, wait_ready, idle ),
        wait_ready -> Mux(io.axi.rready & io.axi.rvalid, idle ,wait_ready )
    ))
    
    when(state === idle){
        /* Read */        
        io.axi.arready := true.B
        io.axi.rvalid  := false.B
        /* Write */
        io.axi.awready := false.B
        io.axi.wready  := false.B
        io.axi.bvalid  := false.B 

        io.axi.rdata := 0.U 
        io.axi.awready := false.B 
        io.axi.wready := false.B
    }.elsewhen(state === wait_ready){
        /* Read */        
        io.axi.arready := false.B
        io.axi.rvalid  := true.B
        /* Write */
        io.axi.awready := false.B
        io.axi.wready  := false.B
        io.axi.bvalid  := false.B 

        io.axi.rdata := rdata 
        io.axi.awready := false.B 
        io.axi.wready := false.B  
    }.otherwise{
        io.axi.arready := false.B
        io.axi.rvalid := false.B
        io.axi.bvalid := false.B
        io.axi.rdata := 0.U
        io.axi.awready := false.B 
        io.axi.wready := false.B
    }
    
    
}