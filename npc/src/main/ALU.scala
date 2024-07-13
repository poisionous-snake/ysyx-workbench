package ALU
import chisel3._
import chisel3.util._
import chisel3.experimental._

object ALU_op {
    val add :: sub :: slt :: sltu :: and :: or :: xor :: sll :: srl :: sra :: Nil = Enum(10) 
}

class ALUIO extends Bundle{
    val data1   = Input(UInt(32.W))
    val data2   = Input(UInt(32.W))
    val br_type = Input (UInt(3.W))
    //val alu_op  = Input(ALU_op())   // 同样用于跳转指令的判断
    val alu_op = Input(UInt(4.W))
    val Branch = Input(Bool())  // PCSrc 
    val result  = Output(UInt(32.W))
}

class ALU extends Module {
    val io = IO(new ALUIO)
    // val add_sub_result = Wire(UInt(32.W))
    // val slt_result     = Wire(UInt(32.W))
    // val sltu_result    = Wire(UInt(32.W))
    // val sll_result     = Wire(UInt(32.W))
    // val srl_result     = Wire(UInt(32.W))
    // val sra_result     = Wire(UInt(32.W))

    val adder1       = Wire(UInt(32.W))
    val adder2       = Wire(UInt(32.W))
    val adder_cin    = Wire(UInt( 1.W))
    val adder_result = Wire(UInt(32.W))
    val adder_cout   = Wire(UInt( 1.W))

    adder1    := io.data1 
    adder2    := Mux(((io.alu_op === ALU_op.sub)|(io.alu_op === ALU_op.slt)|(io.alu_op === ALU_op.sltu )), ~io.data2, io.data2) 
    adder_cin := Mux(((io.alu_op === ALU_op.sub)|(io.alu_op === ALU_op.slt)|(io.alu_op === ALU_op.sltu )),    "b1".U,   "b0".U)
    // val temp = Cat(adder_cout, adder_result)
    // temp := adder1 + adder2 + adder_cin
    val temp = Wire(UInt(33.W))
    temp := adder1 + adder2 + adder_cin
    adder_cout := temp(32)
    adder_result := temp(31, 0)

    val slt_result = Cat(Fill(31, 0.U),( (io.data1(31) & ~io.data2(31)) |
                      (~(io.data1(31) ^ io.data2(31)) & io.data2(31)) ))
    val sltu_result = Cat(Fill(31, 0.U), ~adder_cout)

    val newValue = Seq(
        ALU_op.add   -> (   adder_result  )  ,                 
        ALU_op.sub   -> (   adder_result  )  ,                   
        ALU_op.slt   -> (   slt_result  )  ,                   
        ALU_op.sltu  -> (   sltu_result   )  ,                 
        ALU_op.and   -> (   io.data1 & io.data2   )  ,            
        ALU_op.or    -> (   io.data1 | io.data2   )  ,            
        ALU_op.xor   -> (   io.data1 ^ io.data2   )  ,                  
        ALU_op.sll   -> (   io.data1 << io.data2(4,0)  )  ,                
        ALU_op.srl   -> (   io.data1 >> io.data2(4,0)  )  ,                   
        ALU_op.sra   -> (   (io.data1.asSInt >> io.data2(4,0)).asUInt  )         
    )

    io.result := MuxLookup(io.alu_op, 0.U(32.W))(newValue)

    io.Branch := 
        Mux(io.br_type === BitPat("b010"), ~(adder_result === 0.U),
        Mux(io.br_type ===BitPat("b101"), (adder_result === 0.U),
        Mux(io.br_type ===BitPat("b001"),  slt_result(0),
        Mux(io.br_type ===BitPat("b100"), ~slt_result(0),
        Mux(io.br_type ===BitPat("b000"), sltu_result(0),
        Mux(io.br_type ===BitPat("b011"),~sltu_result(0), 0.U)))))).asBool
}
