#include "trap.h"

volatile uint8_t *memory = (uint8_t *)0xc0000000;

#define SIZE 1024

void __attribute__((optimize("O0"))) set_u8() {
    for (int i = 0; i < SIZE; i++) {
        memory[i] = (uint8_t)((uint32_t)(memory + i) & 0xff);
    }
}

void __attribute__((optimize("O0"))) check_values_u8() {
    for (int i = 0; i < SIZE; i++) {
        check((memory)[i] == (uint8_t)((uint32_t)(memory + i) & 0xff));
    }
}

void __attribute__((optimize("O0"))) set_u16() {
    for (int i = 0; i < SIZE / 2; i++) {
        ((uint16_t *)memory)[i] = (uint16_t)((uint32_t)(memory + i) & 0xffff);
    }
}

void __attribute__((optimize("O0"))) check_values_u16() {
    for (int i = 0; i < SIZE / 2; i++) {
        check(((uint16_t *)memory)[i] == (uint16_t)((uint32_t)(memory + i) & 0xffff));
    }
}
void __attribute__((optimize("O0"))) set_u32() {
    for (int i = 0; i < SIZE / 4; i++) {
        ((uint32_t *)memory)[i] = (uint32_t)(memory + i);
    }
}
void __attribute__((optimize("O0"))) check_values_u32() {
    for (int i = 0; i < SIZE / 4; i++) {
        check(((uint32_t *)memory)[i] == (uint32_t)(memory + i));
    }
}

int __attribute__((optimize("O0"))) main() {
    
    printf("setting Uint8\n");
    set_u8();
    printf("checking Uint8\n");
    check_values_u8();

    printf("setting Uint16\n");
    set_u16();
    printf("checking Uint16\n");
    check_values_u16();

    printf("setting Uint32\n");
    set_u32();
    printf("checking Uint32\n");
    check_values_u32();

    printf("mem-check OKEY!\n");
    return 0;
}