#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s) {
  size_t ret_val = 0;
  while(*(s + ret_val)){
    ret_val++;
  }
  return ret_val;
}

char *strcpy(char *dst, const char *src) {
  size_t i = 0;

  do{
    *(dst+i) = *(src+i);
    i++;
  }while(*(src+i));

  return dst;
}

char *strncpy(char *dest, const char *src, size_t n) {
  size_t i;

  for(i = 0;i < n && src[i] != '\0'; i++ )
    dest[i] = src[i];
  for(;i < n;i++)
    dest[i] = '\0';

  return dest;
}

char *strcat(char *dest, const char *src) {
  size_t dest_len = strlen(dest);
  size_t i;

  for(i = 0; src[i] != '\0';i++)
    dest[dest_len + i ] = src[i];
  dest[dest_len + i] = '\0';

  return dest;
}

int strcmp(const char *s1, const char *s2) {
  size_t i;
  for(i = 0;s1[i]!=0 || s2[i] != 0;i++){
    if(s1[i] == s2[2]){
      continue;
    }else{
      return 1;
    }
  }
  return 0;
}

int strncmp(const char *s1, const char *s2, size_t n) {
  size_t i;
  for(i = 0;i<n;i++){
    if(s1[i]==s2[i]){
      continue;
    }else{
      return 1;
    }
  }
  return 0;
}

void *memset(void *s, int c, size_t n) {
  
  return s;
}

void *memmove(void *dst, const void *src, size_t n) {
  panic("Not implemented");
}

void *memcpy(void *out, const void *in, size_t n) {
  panic("Not implemented");
}

int memcmp(const void *s1, const void *s2, size_t n) {
  panic("Not implemented");
}

#endif
