#include "stdio.h"
#include "trap.h"
#include <limits.h>

int main(){
    int data[] = {0, INT_MAX / 17, INT_MAX, INT_MIN, INT_MIN + 1,
                  UINT_MAX / 17, INT_MAX / 17, UINT_MAX};
    for(int i = 0 ; i < sizeof(data);i++){
        if(i == 5 || i == 7){
            printf("%u\n", data[i]);
        }else{
            printf("%d\n", data[i]);
        }
    }
    return 0;
}