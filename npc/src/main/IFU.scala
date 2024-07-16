package IFU
import chisel3._
import chisel3.util._
import DpicStub._
import PC._
import ALU.ALU_op.add


class Fetch extends BlackBox with HasBlackBoxPath{
    val io = IO(new Bundle{
        val pc = Input(UInt(32.W))
        val inst = Output(UInt(32.W))
    })
    addPath("./src/main/resources/ifu-dpic.sv")
}

class IFU extends  Module{
    val io = IO(new Bundle{
        val PCSrc = Input(Bool())
        val dnpc = Input(UInt(32.W))
        val out  = Output(UInt(32.W))   
        val o_inst = Output(UInt(32.W))
    })
    /* 
    借助DPI-C 实现  将out都拉到顶层模块
     */
    val pc = Module (new PC)
    pc.io.PCSrc := io.PCSrc
    pc.io.dnpc  := io.dnpc
    io.out := pc.io.pc
    val fetch = Module(new Fetch)
    fetch.io.pc := pc.io.pc
    io.o_inst := fetch.io.inst
} 






















