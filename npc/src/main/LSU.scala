package LSU  //load store unit 
import chisel3._
import chisel3.util._
// import AXI.   WRITE_START
// import AXI.   READ_START
import AXI.Signal

class V_LSU extends BlackBox with HasBlackBoxPath{
    val io = IO (new Bundle {
        val valid = Input(Bool())
        val addr = Input(UInt(32.W))
        val wdata = Input(UInt(32.W))
        val wmask = Input(UInt(8.W))
        val r_data = Output(UInt(32.W))
        val wen = Input(Bool())
    })
    addPath("./src/main/resources/lsu-dpic.sv")
}

class LSU extends Module {
    val io = IO (new Bundle {
        val LD_t = Input(UInt(3.W)) //用来给读出的数据作立即数扩展
        val St_T = Input(UInt(2.W))  //wmask
        val addr = Input(UInt(32.W)) //读/写地址
        val i_data = Input(UInt(32.W))  //写数据
        val i_MemW = Input(Bool())   //写使能 only Store
        val o_rdata = Output(UInt(32.W))
        val valid = Input(Bool()) // both Load  & store from IDU
        // val o_end = Output(Bool())
        val axi = new Signal.AXI
    })
    val wmask = Wire(UInt(8.W))
    wmask := MuxLookup(io.St_T, "h3".U)(Seq(
        0.U -> 0x0f.U(8.W) ,
        1.U -> 0x03.U(8.W) ,
        2.U -> 0x01.U(8.W)
    ))
    /* DPI-C */ 
    val dpic = Module(new V_LSU)
    dpic.io.valid := io.valid
    dpic.io.addr := io.addr
    dpic.io.wdata := io.i_data
    dpic.io.wmask := wmask
    dpic.io.wen := io.i_MemW 
    /*   
    ld_type ->  Word  000//无需扩展,但需要标记
                Half   001
                Byte   010 
                Half Unsigned 011
                Byte Unsigned  100
     */
    io.o_rdata := MuxLookup(io.LD_t, "h0".U)(Seq(
        "b000".U -> dpic.io.r_data,
        "b001".U -> Cat(Fill(16,dpic.io.r_data(15)),dpic.io.r_data(15,0)),//读出的数据没做立即数扩展
        "b010".U -> Cat(Fill(24,dpic.io.r_data(7)),dpic.io.r_data(7,0)),
        "b011".U -> Cat(Fill(16,0.U),dpic.io.r_data(15,0)),
        "b100".U -> Cat(Fill(24,0.U),dpic.io.r_data(7,0))
    ))
    io.axi.arvalid := false.B 
    io.axi.araddr := 0.U 
    io.axi.rready := false.B 
    io.axi.awvalid := false.B 
    io.axi.awaddr := 0.U
    io.axi.wdata := 0.U 
    io.axi.wstrb := 0.U 
    io.axi.bready := false.B  
    io.axi.wvalid := false.B 


    /* Performance test */
    // val dmem = Module(new DataMem)
    // dmem.io.valid := io.valid
    // dmem.io.addr := io.addr
    // dmem.io.wdata := io.i_data
    // // dmem.io.wmask := wmask
    // dmem.io.wen := io.i_MemW   
    
    // io.o_rdata := MuxLookup(io.LD_t, "h4".U)(Seq(
    //     "b000".U -> dmem.io.rdata,
    //     "b001".U -> Cat(Fill(16,dmem.io.rdata(15)),dmem.io.rdata(15,0)),//读出的数据没做立即数扩展
    //     "b010".U -> Cat(Fill(24,dmem.io.rdata(7)), dmem.io.rdata(7,0)),
    //     "b011".U -> Cat(Fill(16,0.U),dmem.io.rdata(15,0)),
    //     "b100".U -> Cat(Fill(24,0.U),dmem.io.rdata(7,0))
    // ))
    // val rdata = RegInit(0.U(32.W))
    // val araddr = RgeInit(0.U(32.W))
    // val state = RegInit(0.U(4.W))

    // araddr := io.addr
    // state := MuxLookup(state,    IDLE)(List(
    //        IDLE         -> Mux(io.valid ,Mux(io.i_MemW,    WRITE_START, READ_START), IDLE) ,  
    //     /* Write */
    //        WRITE_START  -> State.AXI.WRITE_VALID,
    //        WRITE_VALID  -> Mux( io.axi.AW.ready & io.axi.W.ready,    WRITE_READY,    WRITE_VALID )   ,
    //        WRITE_READY  -> Mux( io.axi.B.valid,    WRITE_BREADY,    WRITE_READY )   ,
    //        WRITE_BREADY -> WRITE_END    ,
    //        WRITE_END    ->    IDLE,
    //     /* Read */
    //        READ_START   -> READ_VALID,
    //        READ_VALID   -> Mux(io.axi.AR.ready,    READ_READY,    READ_VALID    )   ,
    //        READ_READY   -> Mux(io.axi.R.valid ,    READ_FINISH,    READ_READY    )  , 
    //        READ_FINISH  /*->    READ_END   ,
    //        READ_END  */   ->    IDLE,
    // ))

    // switch (state){
    //     io.axi.AW.valid := false.U
    //     io.axi.W.valid := false.U
    //     io.axi.AR.valid := false.U
    //     io.axi.R.ready := false.U
    //     io.axi.B.ready := false.U 

    //     // is(   IDLE){

    //     // }
    //     // /* WRITE */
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
    //     // is(   r_VALID){

    //     // }
    //     is(   READ_END){

    //     }
    //     // is(   WRITE_VALID){

    //     // }
    //     defualt{

    //     }
    // }
    // io.o_rdata := rdata
}