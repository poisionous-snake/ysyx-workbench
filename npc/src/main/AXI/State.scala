package AXI.State
import chisel3._
import chisel3.util._

object AXI_STATE {
    def IDLE         =  BitPat("b0000") 
    /* Write */     
    def WRITE_START  =  BitPat("b0001") 
    def WRITE_VALID  =  BitPat("b0010") 
    def WRITE_READY  =  BitPat("b0011") 
    def WRITE_BREADY =  BitPat("b0100") 
    def WRITE_END    =  BitPat("b0101") 
    /* READ */        
    def READ_START   =  BitPat("b0110") 
    def READ_VALID   =  BitPat("b0111") 
    def READ_READY   =  BitPat("b1000") 
    def READ_FINISH  =  BitPat("b1001") 
    def READ_END     =  BitPat("b1010") 
}
// val 
//     IDLE         ::
//     WRITE_START  ::
//     WRITE_VALID  ::
//     WRITE_READY  ::
//     WRITE_BREADY ::
//     WRITE_END    ::
//     READ_START   ::
//     READ_VALID   ::
//     READ_READY   ::
//     READ_FINISH  ::
//     READ_END     ::
//     Nil = Enum(11)
/* 
WRITE_START 

awaddr  := 
wdata   :=  
awvalid := true.B
wvalid  := true.B
bready  := true.B
 */

/* 
WRITE_VALID

awvalid := true.B
wvalid  := true.B
bready  := true.B
 */

/* 
WRITE_READY

bready := true.B
 */

/*
WRITE_END


 */

/* 
READ_START

araddr  := 
arvalid := true.B
 */

/* 
READ_VALID 

arvalid := true.B
 */

/* 
READ_FINISH 

rdata  := 
rready := true.B
 */




