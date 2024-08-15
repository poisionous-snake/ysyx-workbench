#include <common.h>
uint64_t mrom[]= {
0xffc10113 ,//addi	sp,sp,-4
0x00812023 ,//sw	s0,0(sp)
0x00410413 ,//addi	s0,sp,4
0x100007b7 ,//lui	a5,0x10000
0x00178793 ,//addi	a5,a5,1 # 10000001 <__global_pointer$+0xffee73d>
0x04100713 ,//li	a4,65
0x00e78023 ,//sb	a4,0(a5)
0x100007b7 ,//lui	a5,0x10000
0x00178793 ,//addi	a5,a5,1 # 10000001 <__global_pointer$+0xffee73d>
0x00a00713 ,//li	a4,10
0x00e78023 ,//sb	a4,0(a5)
0x0000006f ,//j	100c0 <_start+0x2c>
0x00100073  //ebreak              
};
extern "C" void flash_read(int32_t addr, int32_t *data) { return; }
extern "C" void mrom_read(int32_t addr, int32_t *data) { 
    // static int i = 0 ;
    // while (i++){
    //     *data = mrom[i]; 
    // }
    return; 
}
