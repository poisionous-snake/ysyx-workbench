package Ebreak
import chisel3._
import chisel3.util._
class Ebreak extends BlackBox with HasBlackBoxResource{
    val io = IO(new Bundle{
        val isEbreak = Input(Bool())
    })
    addResource("/Ebreak.sv")
}