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
    val rdata = RegInit(UInt(32.W))
    inst_fetch.io.pc := io.axi.AR.bits.araddr
    rdata := inst_fetch.io.inst       

    val state = RegInit(0.U(4.W))
    val idle :: wait_ready :: Nil = Enum(2)

    state := MuxLookup(state, idle)(List(
        idle       -> Mux(io.axi.AR.valid & io.axi.AR.ready, wait_ready, idle ),
        wait_ready -> Mux(io.axi.R.ready & io.axi.R.valid, idle ,wait_ready )
    ))
    
    switch (state){
        is(idle){
            /* Read */        
            io.axi.AR.ready := true.B
            io.axi.R.valid  := false.B
            /* Write */
            io.axi.AW.ready := false.B
            io.axi.W.ready  := false.B
            io.axi.B.valid  := false.B 

        }

        is(wait_ready){
            /* Read */        
            io.axi.AR.ready := false.B
            io.axi.R.valid  := true.B
            /* Write */
            io.axi.AW.ready := false.B
            io.axi.W.ready  := false.B
            io.axi.B.valid  := false.B 

            io.axi.R.bits.rdata := rdata
            
        }
    }
}