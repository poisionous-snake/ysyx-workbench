// #define SRAM_START 0x0f000000
// #define SRAM_SIZE 0x2000
// void write(int offset, int n){
// 		uint32_t * SRAM_START

// void check(int offset, int n ){
// 	if(uint32_t * SRAM_START+offset = n 
// }


// int main(){
// 	for(int i = 0 , i < 0x2000 /4 , i++){
// 		write(0x2000+ 4 * i , i );
//     check(
// 	return 0;
// }

#include "../include/trap.h"

void __attribute__((optimize("O0"))) set(uint8_t* test) {
    for (int i = 0; i < 100; i++) {
        test[i] = (uint8_t)((uint32_t)(&(test[i])) & 0xff);
    }
}

void __attribute__((optimize("O0"))) check_values(uint8_t* test) {
    for ( int i = 0; i < 100; i++) {
        check(test[i] == (uint8_t)((uint32_t)(&(test[i])) & 0xff));
    }
}
uint8_t test[1000];
int main() {
    uint8_t test[1000];
    // uint8_t * test = malloc(100*sizeof(char));
    set(test);
    check_values(test);
    return 0;
}
	
