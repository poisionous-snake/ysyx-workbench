package Fetch 
import chisel3._
import chisel3.util._

class Fetch extends BlackBox with HasBlackBoxPath{
    val io = IO(new Bundle{
        val pc   = Input(UInt(32.W))
        val inst = Output(UInt(32.W))
    })
    addPath("./src/main/resources/ifu-dpic.sv")
}