package Sram
import chisel3._
import chisel3.util._

import Fetch._
// import AXI.Signal
// import AXI.State

class SRAM extends Module{
    val io = IO(new Bundle{
        // val axi = Flipped(new Signal.AXI)
        val pc = Input(UInt(32.W))
        val inst = Output(UInt(32.W))
    })
    val inst_fetch = Module(new Fetch)
    inst_fetch.io.pc := io.pc
    io.inst := inst_fetch.io.inst
    // val state = RegInit(0.U(4.W))
    
    // state := MuxLookup(state,    IDLE)(List(
    //        IDLE         -> Mux( io.axi.AW.valid ,   WRITE_START,IDLE    )  , 
    //        WRITE_START  -> WRITE_VALID ,
    //        WRITE_VALID  -> Mux( io.axi.AW.ready & io.axi.W.ready,    WRITE_READY,    WRITE_VALID ),   
    //        WRITE_READY  -> Mux( io.axi.B.valid,    WRITE_BREADY,    WRITE_READY ),
    //        WRITE_BREADY -> WRITE_END    ,
    //        WRITE_END    ->    IDLE,
    //        READ_START   -> READ_VALID,
    //        READ_VALID   -> Mux(io.axi.AR.ready, READ_READY, READ_VALID    )   ,
    //        READ_READY   -> Mux(io.axi.R.valid , READ_FINISH, READ_READY    )  , 
    //        READ_FINISH  -> READ_END   ,
    //        READ_END     -> IDLE
    // ))

    // switch (state){
    //     io.axi.AW.ready := false.B
    //     io.axi.W.ready  := false.B
    //     io.axi.AR.ready := false.B
    //     io.axi.R.valid  := false.B
    //     io.axi.B.valid  := false.B 

    //     is(   IDLE){
    //         io.axi.AW.ready := true.B
    //         io.axi.W.ready  := true.B
    //         io.axi.AR.ready := true.B
    //         io.axi.R.valid  := true.B
    //         io.axi.B.valid  := true.B 
    //     }
    //     is(   WRITE_START){

    //     }
    //     is(   WRITE_VALID){

    //     }
    //     is(   WRITE_VALID){

    //     }
    //     isCase(   WRITE_VALID){

    //     }
    //     isCase(   WRITE_VALID){

    //     }
    //     isCase(   WRITE_VALID){

    //     }
    //     isCase(   WRITE_VALID){

    //     }
    //     isCase(   WRITE_VALID){

    //     }
    //     isCase(   WRITE_VALID){

    //     }
    //     isCase(   WRITE_VALID){

    //     }
    // }
}