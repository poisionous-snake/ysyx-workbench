// #include <klib.h>
// #include <klib-macros.h>
// #include <stdint.h>

// #if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

// size_t strlen(const char *s) {
//   assert(s != NULL);
//   int num = 0;
//   while(*s != '\0')
//   {
//     s++;
//     num++;
//   }
//   return num;
// }

// char *strcpy(char *dest, const char *src) {
//   if(dest == NULL || src == NULL) return NULL;
//   char *res = dest;//保存原始dst的首地址
//   while(*src != '\0'){
//     *dest = *src;
//     dest++;
//     src++;
//   }
//   *dest = '\0';
//   return res;
// }

// char *strncpy(char *dest, const char *src, size_t n) {
//   if (dest == NULL || src == NULL || n < 0) return NULL;
//   char *res = dest;
//   while (n--){
//     *dest = *src;
//     dest++;
//     src++;
//   }
//   *dest = '\0';
//   return res;
// }

// char *strcat(char *dest, const char *src) {
//   if(dest == NULL || src == NULL)return NULL;
//   char *res = dest;//保存原始dst的首地址
//   while(*src != '\0'){
//     *dest = *src;
//     dest++;
//     src++;
//   }
//   *dest = '\0';
//   return res;
// }

// int strcmp(const char *str1, const char *str2) {
//   assert((str1 != NULL) && (str2 != NULL));
//   while ((*str1 != '\0') && (*str2 != '\0')){
//     if (*str1 == *str2){
//       str1++;
//       str2++;
//     }else{
//       if (*str1 > *str2) return 1;
//       else return -1;
//     }
//   }
//   if (*str1 == '\0' && *str2 == '\0')
//     return 0;
//   else if (*str1 == '\0' && *str2 != '\0')
//     return -1;
//   else 
//     return 1;
// }

// int strncmp(const char *s1, const char *s2, size_t n) {
//   size_t i;
//   for(i = 0;i<n;i++){
//     if(s1[i]==s2[i]){
//       continue;
//     }else{
//       return s1[i]-s1[i];
//     }
//   }
//   return 0;
// }

// void *memset(void *s, int c, size_t n) {
//   char * tmp = (char *)s ;
//   for(long long  i = 0; i < n; i++){
//     tmp[i] = c;
//   }
//   return s;
// }

// void *memmove(void *dest, const void *src, size_t n) {
//   char * tmp = (char *)dest ;
//   const char * tmp2 = (const char *)src ;
//   for(int i = 0; i<n; i++){
//     tmp[i] = tmp2[i];
//   }
//   return dest;
// }

// void *memcpy(void *out, const void *in, size_t n) {
//   char *pdst = (char *)out;
//   char *psrc = (char *)in;
//   if (pdst > psrc && pdst < psrc + n) {
//     pdst = pdst + n - 1;
//     psrc = psrc + n - 1;
//     while (n--) *pdst-- = *psrc--;
//     } else {
//     while (n--) *pdst++ = *psrc++;
//   }
//   return out;
// }

// int memcmp(const void *s1, const void *s2, size_t n) {
//   const char * tmp = (const char * )s1;
//   const char * tmp2 = (const char * )s2;
//   for(int i = 0; i < n; i++){
//     if(tmp[i]==tmp2[i]) continue;
//     else return tmp[i] - tmp2[i];
//   } 
//   return 0;
// }

// #endif
#include <klib-macros.h>
#include <klib.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s)
{
  size_t len = 0;
  while (*s++)
    len++;
  return len;
}

char *strcpy(char *dst, const char *src)
{
  assert(dst != NULL);
  char *tmp = dst;
  while (*src)
    *dst++ = *src++;
  *dst = '\0';
  return tmp;
}

char *strncpy(char *dst, const char *src, size_t n)
{
  assert(dst != NULL);
  char *tmp = dst;
  while (*src && n--)
    *dst++ = *src++;
  *dst = '\0';
  return tmp;
}

char *strcat(char *dst, const char *src)
{
  assert(dst != NULL);
  char *tmp = dst + strlen(dst);
  while (*src)
    *tmp++ = *src++;
  *tmp = '\0';
  return dst;
}

int strcmp(const char *s1, const char *s2)
{
  while (*s1)
  {
    if (*s1 != *s2)
      break;
    s1++;
    s2++;
  }
  return *(const unsigned char *)s1 - *(const unsigned char *)s2;
}

int strncmp(const char *s1, const char *s2, size_t n)
{
  while (*s1 && --n)
  {
    if (*s1 != *s2)
      break;
    s1++;
    s2++;
  }
  return *(const unsigned char *)s1 - *(const unsigned char *)s2;
}

void *memset(void *s, int c, size_t n)
{
  char *tmp = s;
  while (n--)
    *tmp++ = c;
  return s;
}

void *memmove(void *dst, const void *src, size_t n)
{
  assert(dst != NULL);
  for (int i = n - 1; i >= 0; i--)
    *((char *)dst + i) = *((char *)src + i);
  return dst;
}

void *memcpy(void *out, const void *in, size_t n)
{
  assert(out != NULL);
  for (int i = 0; i < n; i++)
    *((char *)out + i) = *((char *)in + i);
  return out;
}

int memcmp(const void *s1, const void *s2, size_t n)
{
  char *tmp1 = (char *)s1;
  char *tmp2 = (char *)s2;
  while (*tmp1 && --n)
  {
    if (*tmp1 != *tmp2)
      break;
    tmp1++;
    tmp2++;
  }
  return *tmp1 - *tmp2;
}

#endif
