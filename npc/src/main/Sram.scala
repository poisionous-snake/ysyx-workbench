package Sram
import chisel3._
import chisel3.util._

import Fetch._
import AXI.Signal
import AXI.State

class SRAM extends Module{
    val io = IO(new Bundle{
        //val axi = Flipped(new Signal.AXI)
        val axi = new Signal.AXI
    })

    val state = RegInit(0.U(4.W))

    state := MuxLookup(state, State.AXI_STATE.IDLE)(List(
        State.AXI_STATE.IDLE         -> Mux(    ,Mux()   ,IDLE    )   
        State.AXI_STATE.WRITE_START  -> state.AXI.WRITE_VALID
        State.AXI_STATE.WRITE_VALID  -> Mux( io.axi.AW.ready & io.axi.W.ready, State.AXI_STATE.WRITE_READY, State.AXI_STATE.WRITE_VALID )   
        State.AXI_STATE.WRITE_READY  -> Mux( io.axi.B.valid, State.AXI_STATE.WRITE_BREADY, State.AXI_STATE.WRITE_READY )   
        State.AXI_STATE.WRITE_BREADY -> WRITE_END    
        State.AXI_STATE.WRITE_END    -> State.AXI_STATE.IDLE
        State.AXI_STATE.READ_START   -> READ_VALID
        State.AXI_STATE.READ_VALID   -> Mux(io.axi.AR.ready, READ_READY, READ_VALID    )   
        State.AXI_STATE.READ_READY   -> Mux(io.axi.R.valid , READ_FINISH, READ_READY    )   
        State.AXI_STATE.READ_FINISH  -> READ_END   
        State.AXI_STATE.READ_END     -> IDLE
    ))

    switch (state){
        io.axi.AW.valid := 0.U
        io.axi.W.valid := 0.U
        io.axi.AR.valid := 0.U
        io.axi.R.ready := 0.U
        io.axi.B.ready := 0.U 

        isCase(State.AXI_STATE.IDLE){

        }
        isCase(State.AXI_STATE.WRITE_START){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
        isCase(State.AXI_STATE.WRITE_VALID){

        }
    }
}