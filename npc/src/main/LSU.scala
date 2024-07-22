package LSU  
import chisel3._
import chisel3.util._
//访存 store 模块

//class V_LSU extends BlackBox with HasBlackBoxResource {
class V_LSU extends BlackBox with HasBlackBoxPath{
    val io = IO (new Bundle {
        val valid = Input(Bool())
        val addr = Input(UInt(32.W))
        val wdata = Input(UInt(32.W))
        val wmask = Input(UInt(8.W))
        val r_data = Output(UInt(32.W))
        val wen = Input(Bool())
    })//0x3u  0x0011
    addPath("./src/main/resources/lsu-dpic.sv")
}
class LSU extends Module {
    val io = IO (new Bundle {
        val LD_t = Input(UInt(3.W)) //用来给读出的数据作立即数扩展
        val St_T = Input(UInt(2.W))  //wmask
        val addr = Input(UInt(32.W)) //读/写地址
        val i_data = Input(UInt(32.W))  //写数据
        val i_MemW = Input(Bool())   //写使能
        val o_rdata = Output(UInt(32.W))
        val valid = Input(Bool())
    })
    val dpic = Module(new V_LSU)
    val wmask = Wire(UInt(8.W))
    wmask := MuxLookup(io.St_T, "h3".U)(Seq(
        0.U -> 0x0f.U(8.W) ,
        1.U -> 0x03.U(8.W) ,
        2.U -> 0x01.U(8.W)
    ))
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
    io.o_rdata := MuxLookup(io.LD_t, "h4".U)(Seq(
        "b000".U -> dpic.io.r_data,
        "b001".U -> Cat(Fill(16,dpic.io.r_data(15)),dpic.io.r_data(15,0)),//读出的数据没做立即数扩展
        "b010".U -> Cat(Fill(24,dpic.io.r_data(7)),dpic.io.r_data(7,0)),
        "b011".U -> Cat(Fill(16,0.U),dpic.io.r_data(15,0)),
        "b100".U -> Cat(Fill(24,0.U),dpic.io.r_data(7,0))
    ))
}