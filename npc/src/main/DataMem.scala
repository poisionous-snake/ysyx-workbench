package DataMem
import chisel3._
import chisel3.util._

class DataMem extends Module {
	val io = IO(new Bundle{
		val addr = Input(UInt(32.W))
		val WD = Input(UInt(32.W))
		val MemWrite = Input(UInt(32.W))
		val ReadData = Output(UInt(32.W))
	})

	val M = Mem(1024/4, UInt(32.W))

	when(io.MemWrite.asBool){
		M(io.addr(30,2)) := io.WD
	}

	io.ReadData := M(io.addr(30,0))

}