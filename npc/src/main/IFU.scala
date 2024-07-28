package IFU
import chisel3._
import chisel3.util._

import DpicStub._
import PC._
import Fetch._
import Sram._

class IFU extends  Module{
    val io = IO(new Bundle{
        val PCSrc_B = Input(Bool())
        val PCSrc_J = Input(Bool())
        val dnpc_B = Input(UInt(32.W))
        val dnpc_J = Input(UInt(32.W))
        val dnpc_CSR = Input(UInt(32.W))
        val isECALL = Input(Bool())
        val isMRET = Input(Bool())
        val out  = Output(UInt(32.W))   
        val o_inst = Output(UInt(32.W))
    })
    /* 
    借助DPI-C 实现  将out都拉到顶层模块
     */
    val pc = Module (new PC)

    val dnpc = MuxLookup(Cat(io.PCSrc_B, io.PCSrc_J,io.isECALL|io.isMRET),0.U)(Seq(
        "b100".U->io.dnpc_B,
        "b010".U->io.dnpc_J,
        "b001".U->io.dnpc_CSR,
        "b011".U->io.dnpc_CSR,
        "b101".U->io.dnpc_CSR,
        "b111".U->io.dnpc_CSR
    )) 
    pc.io.PCSrc := io.PCSrc_J | io.PCSrc_B | io.isECALL | io.isMRET
    pc.io.dnpc  := dnpc
    io.out := pc.io.pc
    /* DPI-C */
    // val fetch = Module(new Fetch)
    // fetch.io.pc := pc.io.pc
    // io.o_inst := fetch.io.inst   
    
    /* 将IFU访问的存储器改造成SRAM */
    val sram_fetch = Module(new SRAM)
    sram_fetch.io.pc := pc.io.pc
    io.o_inst := sram_fetch.io.inst

    val rdata  = RegInit(0.U(32.W))
    val araddr = RgeInit(0.U(32.W))
    val state  = RegInit(0.U(4.W))

    state := MuxLookup(state, State.AXI_STATE.IDLE)(List(
        State.AXI_STATE.IDLE         -> Mux(io.valid ,Mux(io.i_MemW, State.AXI_STATE.WRITE_START, READ_START), IDLE) ,  
        /* Write */
        State.AXI_STATE.WRITE_START  -> State.AXI.WRITE_VALID,
        State.AXI_STATE.WRITE_VALID  -> Mux( io.axi.AW.ready & io.axi.W.ready, State.AXI_STATE.WRITE_READY, State.AXI_STATE.WRITE_VALID )   ,
        State.AXI_STATE.WRITE_READY  -> Mux( io.axi.B.valid, State.AXI_STATE.WRITE_BREADY, State.AXI_STATE.WRITE_READY )   ,
        State.AXI_STATE.WRITE_BREADY -> WRITE_END    ,
        State.AXI_STATE.WRITE_END    -> State.AXI_STATE.IDLE,
        /* Read */
        State.AXI_STATE.READ_START   -> READ_VALID,
        State.AXI_STATE.READ_VALID   -> Mux(io.axi.AR.ready, State.AXI_STATE.READ_READY, State.AXI_STATE.READ_VALID    )   ,
        State.AXI_STATE.READ_READY   -> Mux(io.axi.R.valid , State.AXI_STATE.READ_FINISH, State.AXI_STATE.READ_READY    )  , 
        State.AXI_STATE.READ_FINISH  /*-> State.AXI_STATE.READ_END   ,
        State.AXI_STATE.READ_END  */   -> State.AXI_STATE.IDLE,
    ))

    switch (state){
        io.axi.AW.valid := false.U
        io.axi.W.valid := false.U
        io.axi.AR.valid := false.U
        io.axi.R.ready := false.U
        io.axi.B.ready := false.U 

        isCase(State.AXI_STATE.IDLE){

        }
        /* WRITE */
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
        /* READ */
        isCase(State.AXI_STATE.READ_START){
            io.axi.AR.araddr := araddr 
            io.axi.AR.valid  := true.B
        }
        isCase(State.AXI_STATE.READ_VALID){
            io.axi.AR.valid := true.B  //slave读数据需要时间
        }
        //read ready         isCa()
        isCase(State.AXI_STATE.WRITE_ready){
            
        }
        isCase(State.AXI_STATE.READ_FINISH){
            rdata := io.axi.R.bits.rdata
            io.axi.R.ready := true.B
        }
        // isCase(State.AXI_STATE.r_VALID){

        // }
        isCase(State.AXI_STATE.READ_END){

        }
        // isCase(State.AXI_STATE.WRITE_VALID){

        // }
        default{
            
        }
    }
    io.o_rdata := rdata
}























