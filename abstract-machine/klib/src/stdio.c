#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

int printf(const char *fmt, ...) {
  panic("Not implemented");
}

int vsprintf(char *str, const char *format, va_list args) {
  int count = 0;
    while (*format != '\0') {
        if (*format == '%') {
            format++; // 跳过'%'字符
            switch (*format) {
                case 'd': {
                    int value = va_arg(args, int);
                    count += sprintf(str + count, "%d", value);
                    break;
                }
                case 'f': {
                    double value = va_arg(args, double);
                    count += sprintf(str + count, "%f", value);
                    break;
                }
                case 's': {
                    char *value = va_arg(args, char*);
                    count += sprintf(str + count, "%s", value);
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
  va_list args;
  va_start(args, format);
  int result = vsprintf(str, format, args);
  va_end(args);
  return result;
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  return 0;
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  return 0;
}

#endif
