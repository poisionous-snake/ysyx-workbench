#include <am.h>
#include <klib-macros.h>
#include "../soc.h"
#include "klib.h"

extern char _heap_start;
extern char _heap_end;
int main(const char *args);
void _trm_init();

extern unsigned char _text_section_start, _data_section_end, _text_section_src,
    _bss_start, _bss_end;

void __attribute__((section(".ssbl"))) _sbootloader(void){
  uint32_t *src = (uint32_t *)&_text_section_src;
  uint32_t *dest = (uint32_t *)&_text_section_start;
  uint32_t *end = (uint32_t *)&_data_section_end;
  /*简单循环*/
  while (dest <= end){
    *dest = *src;
    dest++;
    src++;
  }
  /*bss段全部初始化为0*/
  uint32_t *bss_src = (uint32_t*)&_bss_start;
  uint32_t *bss_end = (uint32_t*)&_bss_end;
  while (bss_src <= bss_end){
    *(bss_src++) = 0;
  }
  _trm_init();
}

extern unsigned char _ssbl_section_start ,
_ssbl_section_end,_ssbl_section_src;
void __attribute__((section(".fsbl"))) _fbooterloader(void){
  uint32_t *src = (uint32_t *)&_ssbl_section_src;
  uint32_t *dest = (uint32_t*)&_ssbl_section_start;
  uint32_t *end  = (uint32_t*)&_ssbl_section_end;
  while (dest <= end) {
    *dest = *src;
    dest++;
    src++;
  }
  _sbootloader();
}

Area heap = RANGE(&_heap_start, &_heap_end);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

void putch(char ch){
  while ((inb(SERIAL_PORT+0x5) & (0x1 << 5)) == 0x0);
  outb(SERIAL_PORT, ch);
}

void halt(int code){
  asm volatile("mv a0, %0; ebreak" : : "r"(code));
  // should not reach here
  while (1);
}

void welcome(){
  uint32_t ysyx, id;
  __asm__(
      "csrrs %0, mvendorid, x0"     // 复制ysyx
      : "=r"(ysyx)       
      :
      : "x0"             // 被修改的寄存器
  );
  __asm__(
      "csrrs %0, marchid, x0"     // 复制学号
      : "=r"(id)       
      :
      : "x0"             // 被修改的寄存器
  );
  //printf("%c%c%c%c_%d\n", (ysyx >> 24) & 0xff, (ysyx >> 16) & 0xff, (ysyx >> 8) & 0xff, (ysyx) & 0xff, id);
  putch('y');putch('s');putch('y');putch('x');
  putch('_');
  putch('2');putch('3');putch('0');putch('6');putch('0');putch('2');putch('1');putch('7');putch('\n');
  outl(0x10002008L, id); //7段数码管显示学号
}

void init_uart(){
  // int8_t LC_old = inb(SERIAL_PORT + 3);
  // printf("---%d---", LC_old);
  // // the LC_DL bits should be 0 after reset
  // outb(SERIAL_PORT + 3,LC_old | (1 << 7));
  // outb(SERIAL_PORT + 1, 0);
  // outb(SERIAL_PORT , 1);
  // outb(SERIAL_PORT + 3,LC_old);
  outb(SERIAL_PORT + 0x3, 0x80); // 1000 0000 // Line control   80 XX XX XX
  outb(SERIAL_PORT + 0x1, 0x00); // divisor
  outb(SERIAL_PORT, 0x1);        // 8 * 16 = 128
  outb(SERIAL_PORT + 0x3, 0x03); // 0000 0011 // line control
}

void _trm_init(){
  init_uart();
  ioe_init();
  welcome();
  int ret = main(mainargs);
  halt(ret);
}
