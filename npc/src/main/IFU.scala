package IFU
import chisel3._
import chisel3.util._

import DpicStub._
import AXI.Signal
import PC._
import Fetch._
import Sram._

class IFU extends  Module{
    val io = IO(new Bundle{
        val PCSrc_B  = Input(Bool())
        val PCSrc_J  = Input(Bool())
        val dnpc_B   = Input(UInt(32.W))
        val dnpc_J   = Input(UInt(32.W))
        val dnpc_CSR = Input(UInt(32.W))
        val isECALL  = Input(Bool())
        val isMRET   = Input(Bool())
        val out      = Output(UInt(32.W))   
        val o_inst   = Output(UInt(32.W))
        val axi      = new Signal.AXI
        // val i_end    = Input(Bool()) // from WBU WBU写回完成之后PC再加4 
        //在WBU read/write的最后一个state， 发出end信号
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
    pc.io.stall := false.B   //end 
    pc.io.PCSrc := io.PCSrc_J | io.PCSrc_B | io.isECALL | io.isMRET
    pc.io.dnpc  := dnpc
    io.out := pc.io.pc
    val state = RegInit(0.U(1.W))
    val ifu_idle :: ifu_read_start :: Nil = Enum(2)
    state := MuxLookup(state, ifu_idle)(List(
        ifu_idle       -> Mux(io.axi.arready & io.axi.arvalid, ifu_read_start, ifu_idle ),
        ifu_read_start -> Mux(io.axi.rready  & io.axi.rvalid , ifu_idle , ifu_read_start )
    ))

    when(state === ifu_idle){
        io.axi.arvalid := true.B
        io.axi.rready := false.B
        io.axi.araddr := pc.io.pc 
        pc.io.stall := false.B 
        io.o_inst := 0.U
    }
    .elsewhen(state === ifu_read_start){
        io.axi.arvalid := false.B
        io.axi.rready := true.B
        io.axi.araddr := 0.U 
        pc.io.stall := true.B          
        io.o_inst :=io.axi.rdata
    }.otherwise{
        io.axi.arvalid := false.B
        io.axi.rready := false.B
        io.axi.araddr := 0.U 
        pc.io.stall := false.B 
        io.o_inst := 0.U
    }
   
    io.axi.awvalid := false.B
    io.axi.awaddr := 0.U 
    io.axi.wvalid := false.B
    io.axi.wdata  := 0.U 
    io.axi.wstrb  := 0.U
    io.axi.bready := false.B
    /* DPI-C */
    // val fetch = Module(new Fetch)
    // fetch.io.pc := pc.io.pc
    // io.o_inst := fetch.io.inst   

    // val rdata  = RegInit(0.U(32.W))
    // val araddr = RgeInit(0.U(32.W))
    // val state  = RegInit(0.U(4.W))
    //val IDLE::WRITE_START::WRITE_VALID::WRITE_READY::WRITE_BREADY::WRITE_END::READ_START::READ_VALID::READ_READY::READ_FINISH::READ_END::Nil = Enum(11)
    //val IDLE::READ_START::READ_VALID::READ_READY::READ_FINISH::READ_END::Nil = Enum(5)
    // state := MuxLookup(state, IDLE)(List(
    //     IDLE         -> Mux(io.i_end ,Mux(io.i_MemW,    WRITE_START, READ_START), IDLE) ,  
        
    //     // WRITE_START  -> State.AXI.WRITE_VALID,
    //     // WRITE_VALID  -> Mux( io.axi.AW.ready & io.axi.W.ready,    WRITE_READY,    WRITE_VALID )   ,
    //     // WRITE_READY  -> Mux( io.axi.B.valid,    WRITE_BREADY,    WRITE_READY )   ,
    //     // WRITE_BREADY -> WRITE_END    ,
    //     // WRITE_END    ->    IDLE,
        
    //     READ_START   -> READ_VALID,
    //     READ_VALID   -> Mux(io.axi.AR.ready,    READ_READY,    READ_VALID    )   ,
    //     READ_READY   -> Mux(io.axi.R.valid ,    READ_FINISH,    READ_READY    )  , 
    //     READ_FINISH  /*->    READ_END   ,
    //     READ_END  */   ->    IDLE,
    // ))

    // switch (state){
    //     io.axi.AW.valid := false.U
    //     io.axi.W.valid := false.U
    //     io.axi.AR.valid := false.U
    //     io.axi.R.ready := false.U
    //     io.axi.B.ready := false.U 

    //     is(   IDLE){

    //     }
    //     /* WRITE */
    //     // is(   WRITE_START){
            
    //     // }
    //     // is(   WRITE_VALID){

    //     // }
    //     // is(   WRITE_VALID){

    //     // }
    //     // is(   WRITE_VALID){

    //     // }
    //     // is(   WRITE_VALID){

    //     // }
    //     /* READ */
    //     is(   READ_START){
    //         io.axi.AR.araddr := araddr 
    //         io.axi.AR.valid  := true.B
    //     }
    //     is(   READ_VALID){
    //         io.axi.AR.valid := true.B  //slave读数据需要时间
    //     }
    //     //read ready         isCa()
    //     is(   WRITE_ready){
            
    //     }
    //     is(   READ_FINISH){
    //         rdata := io.axi.R.bits.rdata
    //         io.axi.R.ready := true.B
    //     }
    //     // is(   READ_VALID){

    //     // }
    //     is(   READ_END){

    //     }
    //     // is(   WRITE_VALID){

    //     // }
    //     default{

    //     }
    // }
    // io.o_rdata := rdata
}























