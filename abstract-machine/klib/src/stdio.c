#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

static char num2str[] = "0123456789ABCDEF";

struct cookie {
    char *s;
    size_t n;
};

#define MIN(a, b) ((a) < (b) ? (a) : (b))

int printf(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    char buffer[1024] = { 0 };
    int result = vsprintf(buffer, fmt, args);
    va_end(args);
    for(int i = 0; buffer[i]; i++){
        putch(buffer[i]);
    }
    return result;
}

static int type_id(const char * str){
    int cnt = 0;
    for(; *str != '%' && *str; str++, cnt++){
        switch(*str){
            case 'd': return cnt; 
            case 'c': return cnt; 
            case 'f': return cnt;
            default:  ;
        }
    }
    return 0;
}

int vsprintf(char *str, const char *format, va_list args) {
    int count = 0;
    while (*format != '\0') {
        if (*format == '%') {
            format++; // 跳过'%'字符
            format += type_id(format);
            switch (*format) {
                case 'd': {
                    int value = va_arg(args, int);
                    if(value==0){
                        str[count++] = '0';
                    } 
                    if(value<0){
                        str[count++] = '-';
                        value = -(value);
                    }
                    char tmp[512];
                    int tmp_size;
                    for(tmp_size = 0; value; tmp_size++){
                        tmp[tmp_size]=num2str[value%10];
                        value /= 10;
                    }
                    for(int i = tmp_size-1; i>=0; i--){
                        str[count++] = tmp[i];
                    }
                    break;
                }
                case 'f': {
                    //double value = va_arg(args, double);
                    
                    break;
                }
                case 's': {
                    char *value = va_arg(args, char*);
                    for(int i = 0; value[i] != '\0'; i++){
                        str[count++]=value[i];
                    }
                    break;
                }
                case 'c': {
                    char value = va_arg(args, int);
                    str[count++] = value;
                    break;
                }
                // 其他格式指令的处理...
                default: {
                    str[count++] = '%';
                    str[count++] = *format;
                    break;
                }
            }
        } else {
            str[count++] = *format;
        }
        format++;
    }
    str[count] = '\0'; // 添加字符串结束符
    return count;
}

int sprintf(char *str, const char *format, ...) {
  va_list ap;
  va_start(ap, format);
  int result = vsprintf(str, format, ap);
  va_end(ap);
  return result;
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  va_list args;
  va_start(args, fmt);
  int count = vsnprintf(out, n, fmt, args);
  va_end(args);
  return count;
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  int count = 0;
  while (*fmt != '\0' && count < n - 1) {
      if (*fmt == '%') {
          fmt++;
          switch (*fmt) {
              case 'd':
                  count += snprintf(out + count, n - count, "%d", va_arg(ap, int));
                  break;
              case 'f':
                  count += snprintf(out + count, n - count, "%f", va_arg(ap, double));
                  break;
              case 's':
                  count += snprintf(out + count, n - count, "%s", va_arg(ap, char*));
                  break;
              case 'c':
                  count += snprintf(out + count, n - count, "%c", va_arg(ap, int));
                  break;
              // Add more cases for other format specifiers as needed
              default:
                  return -1; // Invalid format specifier
          }
      } else {
          *out++ = *fmt++;
          count++;
      }
  }
  *out = '\0'; // Null-terminate the output string
  return count;
}

#endif
