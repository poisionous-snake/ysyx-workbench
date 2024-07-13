package ALU
import chisel3._
import chisel3.util._
import chisel3.experimental._
// object ALU_op {
//     def add   = BitPat("b0000")
//     def sub   = BitPat("b0001")  
//     def slt   = BitPat("b0010")  
//     def sltu  = BitPat("b0011")
//     def and   = BitPat("b0100") 
//     def or    = BitPat("b0101")
//     def xor   = BitPat("b0110") 
//     def sll   = BitPat("b0111")
//     def srl   = BitPat("b1000")
//     def sra   = BitPat("b1001")
// }
// object ALU_op extends ChiselEnum {
//     val add   = Value("b0000".U(4.W))
//     val sub   = Value("b0001".U(4.W))  
//     val slt   = Value("b0010".U(4.W))  
//     val sltu  = Value("b0011".U(4.W))
//     val and   = Value("b0100".U(4.W)) 
//     val or    = Value("b0101".U(4.W))
//     val xor   = Value("b0110".U(4.W)) 
//     val sll   = Value("b0111".U(4.W))
//     val srl   = Value("b1000".U(4.W))
//     val sra   = Value("b1001".U(4.W))
// }
object ALU_op {
    val add :: sub :: slt :: sltu :: and :: or :: xor :: sll :: srl :: sra :: Nil = Enum(10) 
}

class ALUIO extends Bundle{
    val data1   = Input(UInt(32.W))
    val data2   = Input(UInt(32.W))
    //val alu_op  = Input(ALU_op())   // 同样用于跳转指令的判断
    val alu_op = Input(UInt(4.W))
    val result  = Output(UInt(32.W))
}

class ALU extends Module {
    val io = IO(new ALUIO)
    val add_sub_result = Wire(UInt(32.W))
    val slt_result     = Wire(UInt(32.W))
    val sltu_result    = Wire(UInt(32.W))
    val sll_result     = Wire(UInt(32.W))
    val srl_result     = Wire(UInt(32.W))
    val sra_result     = Wire(UInt(32.W))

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

    slt_result(31,1) := 0.U(31.W)
    slt_result(0) := (io.data1(31) & ~(io.data2(31))) |
                      (~(io.data1(31) ^ io.data2(31)) & io.data2(31)) 
    
    sltu_result(31,1) := 0.U(31.W)
    sltu_result := ~adder_cout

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