#include "trap.h"
// #include <cstdint>

uint8_t *data = (uint8_t *)0x80000000L;

#define SIZE 4*1024
// #define SIZE 4

void __attribute__((optimize("O0"))) set_u8() {
  for (volatile int i = 0; i < SIZE; i++) {
    data[i] = (uint8_t)((uint32_t)(&(data[i])) & 0xff);
  }
}

void __attribute__((optimize("O0"))) check_values_u8() {
  for (volatile int i = 0; i < SIZE; i++) {
    check((data)[i] == (uint8_t)((uint32_t)(&(data[i])) & 0xff));
  }
}

void __attribute__((optimize("O0"))) set_u16() {
  for (volatile int i = 0; i < SIZE/2; i++) {
    ((uint16_t *)data)[i] = (uint16_t)((uint32_t)(&(data[i])) & 0xffff);
  }
}

void __attribute__((optimize("O0"))) check_values_u16() {
  for (volatile int i = 0; i < SIZE/2; i++) {
    check(((uint16_t *)data)[i] == (uint16_t)((uint32_t)(&(data[i])) & 0xffff));
  }
}
void __attribute__((optimize("O0"))) set_u32() {
  for (volatile int i = 0; i < 5; i+= 0x4) {
    ((uint32_t *)data)[i] = 0x12345678;
  }
}
void __attribute__((optimize("O0"))) check_values_u32() {
  for (volatile int i = 0; i < 5; i+= 0x4) {
    check(((uint32_t *)data)[i] == 0x12345678);
  }
}

int main() {
  set_u8();
  check_values_u8();
  set_u16();
  check_values_u16();
  set_u32();
  check_values_u32();
  return 0;
}
