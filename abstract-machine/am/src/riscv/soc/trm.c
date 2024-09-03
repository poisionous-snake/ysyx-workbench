#include <am.h>
#include "../riscv.h"
#include <klib-macros.h>
#include "soc.h"

extern char _heap_start;
int main(const char *args);

extern unsigned char _data_section_start, _data_section_end, _data_section_src,
    _bss_start, _bss_end;

void bootloader(void){
  uint32_t *src  =(uint32_t * )&_data_section_src;
  uint32_t *dest =(uint32_t * )&_data_section_start;
  uint32_t *end  =(uint32_t * )&_data_section_end;
  /* 简单循环*/
  while (dest <= end){
    *dest = *src;
    dest++;
    src++;
  }
  /* bss 段全部初始化为0*/
  uint32_t *bss_src = (uint32_t*)&_bss_start;
  uint32_t *bss_end = (uint32_t*)&_bss_end;
  while (bss_src <= bss_end){
    *(bss_src) = 0;
    bss_src ++ ;

  }
}
// extern char _pmem_start;
// #define PMEM_SIZE (128 * 1024 * 1024)
// #define PMEM_END  ((uintptr_t)&_pmem_start + PMEM_SIZE)

Area heap = RANGE(&_heap_start, PMEM_END);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

void putch(char ch){
  outb(SERIAL_PORT, ch);
}

void halt(int code){
  asm volatile("mv a0, %0; ebreak" : : "r"(code));
  // should not reach here
  while (1)
  ;
}

void _trm_init(){
  bootloader();
  int ret = main(mainargs);
  halt(ret);
}
