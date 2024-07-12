package ALU
import chisel3._
import chisel3.util._
import _root_.ALU.ALU_op.{ALU_sub => ALU_sub}
import dataclass.data

object ALU_op extends ChiselEnum{
    val add   = Value(0x0.U(4.W))  // 0 0 0 0  
    val sub   = Value(0x1.U(4.W))  // 0 0 0 1  
    val slt   = Value(0x2.U(4.W))  // 0 0 1 0  
    val sltu  = Value(0x3.U(4.W))  // 0 0 1 1
    val and   = Value(0x4.U(4.W))  // 0 1 0 0 
    val or    = Value(0x5.U(4.W))  // 0 1 0 1
    val xor   = Value(0x6.U(4.W))  // 0 1 1 0 
    val sll   = Value(0x7.U(4.W))  // 0 1 1 1
    val srl   = Value(0x8.U(4.W))  // 1 0 0 0
    val sra   = Value(0x9.U(4.W))  // 1 0 0 1
}

class ALUIO extends Bundle{
    val data1   = Input(UInt(32.W))
    val data2   = Input(UInt(32.W))
    val alu_op  = Input(ALU_op())   // 同样用于跳转指令的判断
    val result  = Output(UInt(32.W))
    val Zero    = Output(Bool())    // branch
}

class ALU extends Module {
    val io = IO(new ALUIO)
    val add_sub_result = UInt(32.W)
    val slt_result     = UInt(32.W)
    val sltu_result    = UInt(32.W)
    val sll_result     = UInt(32.W)
    val srl_result     = UInt(32.W)
    val sra_result     = UInt(32.W)

    val adder1       = UInt(32.W)
    val adder2       = UInt(32.W)
    val adder_cin    = UInt(1.W) 
    val adder_result = UInt(32.W)
    val adder_cout   = UInt(1.W)
    adder1    := io.data1 
    adder2    := Mux(((io.alu_op === ALU_op.sub)|(io.alu_op === ALU_op.slt)|(io.alu_op === ALU_op.sltu )), ~io.data2, io.data2) 
    adder_cin := Mux(((io.alu_op === ALU_op.sub)|(io.alu_op === ALU_op.slt)|(io.alu_op === ALU_op.sltu )),    "b1".U,   "b0".U)
    Cat(adder_cout, adder_result) := adder1 + adder2 + adder_cin

    slt_result(31,1) := 0.U(31.W)
    slt_result(0) := (io.data1(31) & ~(io.data2(31))) |
                      (~(data1(31) ^ data2(31)) & data2(31)) 
    
    sltu_result(31,1) := 0.U(31.W)
    sltu_result := ~adder_cout

    io.result := MuxLookup(io.alu_op, 0.U, Array(
        ALU_op.add   -> (   adder_result  ) ,                 
        ALU_op.sub   -> (   adder_result   ) ,                   
        ALU_op.slt   -> (   slt_result  ) ,                   
        ALU_op.sltu  -> (   sltu_result   ) ,                 
        ALU_op.and   -> (   io.data1 & io.data2   )  ,            
        ALU_op.or    -> (   io.data1 | io.data2   )  ,            
        ALU_op.xor   -> (   io.data1 ^ io.data2   )  ,                  
        ALU_op.sll   -> (   io.data1 << io.data2(4,0)  ) ,                
        ALU_op.srl   -> (   io.data1 >> io.data2(4,0)   ) ,                   
        ALU_op.sra   -> (   (io.data1.asSInt >> data2(4,0)).asUInt   )         
    ))
}
//     // val data2 = Mux(io.ALUSrc.asBool, io.data2_I, io.data2_R)
//     // when (io.op_code ===  ALU_op.op_add ){
//     //     io.result := io.data1 + data2
//     // }.elsewhen(io.op_code === ALU_op.op_sub ){
//     //     io.result := io.data1 - data2
//     // }.elsewhen(io.op_code === ALU_op.op_slt ){
//     //     when(io.data1.asSInt < data2.asSInt){
//     //         io.result := 1.U
//     //     }.otherwise{
//     //         io.result := 0.U
//     //     }
//     // }.elsewhen(io.op_code === ALU_op.op_sltu ){
//     //     when(io.data1.asUInt < data2.asUInt){
//     //         io.result := 1.U
//     //     }.otherwise{
//     //         io.result := 0.U
//     //     }
//     // }.elsewhen(io.op_code === ALU_op.op_and){
//     //     io.result := io.data1 & data2
//     // }.elsewhen(io.op_code === ALU_op.op_or){
//     //     io.result := io.data1 | data2
//     // }.elsewhen(io.op_code === ALU_op.op_xor){
//     //     io.result := io.data1 ^ data2 
//     // }.elsewhen(io.op_code === ALU_op.op_sll){
//     //     io.result := io.data1 << data2(4,0) 
//     // }.elsewhen(io.op_code === ALU_op.op_srl){
//     //     io.result := io.data1 >> data2(4,0)
//     // }.elsewhen(io.op_code === ALU_op.op_sra){
//     //     io.result := (io.data1.asSInt >> data2(4,0)).asUInt
//     // }.otherwise{
//     //     io.result := 0.U
//     // }alu.io.result := MuxLookup(
//         io.in.bits.alu_op  , 0.U,Array(
//             0.U  -> (alu.io.data1 +  alu.)
//         )

//     )
//     // when(io.result === 0.U(32.W)){
//     //     io.Zero := 1.U
//     // }.otherwise{
//     //     io.Zero := 0.U
//     // }
//     ))
//     val result 
// }