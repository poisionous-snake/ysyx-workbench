#include <am.h>
#include <klib-macros.h>
#include "string.h"
#include "trap.h"

#define N 32
uint8_t data[N];

void reset() {
  int i;
  for (i = 0; i < N; i ++) {
    data[i] = i + 1;
  }
}

// 检查[l,r)区间中的值是否依次为val, val + 1, val + 2...
void check_seq(int l, int r, int val) {
  int i;
  for (i = l; i < r; i ++) {
    check(data[i] == val + i - l);
  }
}

// 检查[l,r)区间中的值是否均为val
void check_eq(int l, int r, int val) {
  int i;
  for (i = l; i < r; i ++) {
    check(data[i] == val);
  }
}

void test_memset() {
  int l, r;
  for (l = 0; l < N; l ++) {
    for (r = l + 1; r <= N; r ++) {
      reset(); //
      uint8_t val = (l + r) / 2; //
      memset(data + l, val, r - l); //data[l]  data->uint_8
      check_eq(l, r, val); //check val 
      check_seq(r, N, r + 1); //check r+1 r+2 r+3
    }
  }
}

int main(){
    test_memset();
    return 0;
}