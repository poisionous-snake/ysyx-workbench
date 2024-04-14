#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s) {
  size_t ret_val = 0;
  while(*(s + ret_val)){
    ret_val++;
  }
  return ret_val+1;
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

  if(strlen(s1) < strlen(s2)){
    return s2[strlen(s2)-1];
  }else if(strlen(s1)> strlen(s2)){
    return s1[strlen(s1)-1];
  }else{
    for(i = 0;i<strlen(s1);i++){
      if(s1[i]==s2[i]){
        continue;
      }else{
        return s1[i]-s2[i];
      }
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
      return s1[i]-s1[i];
    }
  }
  return 0;
}

void *memset(void *s, int c, size_t n) {
  char * tmp = (char *)s ;
  for(int i = 0; i < n; i++){
    tmp[i] = c;
  }
  return s;
}

void *memmove(void *dest, const void *src, size_t n) {
  char * tmp = (char *)dest ;
  const char * tmp2 = (const char *)src ;
  for(int i = 0; i<n; i++){
    tmp[i] = tmp2[i];
  }
  return dest;
}

void *memcpy(void *out, const void *in, size_t n) {
  char *pdst = (char *)out;
  char *psrc = (char *)in;
  if (pdst > psrc && pdst < psrc + n) {
    pdst = pdst + n - 1;
    psrc = psrc + n - 1;
    while (n--) *pdst-- = *psrc--;
    } else {
    while (n--) *pdst++ = *psrc++;
  }
  return out;
}

int memcmp(const void *s1, const void *s2, size_t n) {
  const char * tmp = (const char * )s1;
  const char * tmp2 = (const char * )s2;
  for(int i = 0; i < n; i++){
    if(tmp[i]==tmp2[i]) continue;
    else return tmp[i] - tmp2[i];
  } 

  return 0;
}

#endif
