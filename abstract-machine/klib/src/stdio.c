#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

int printf(const char *fmt, ...) {
  //va_list args;
  //va_start(args, fmt);
  //int count = vfprintf(stdout, fmt, args);
  //va_end(args);
  //return count;
  return 0;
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
                case 'c': {
                    char value = va_arg(args, int);
                    count += sprintf(str + count, "%c", value); 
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
            *out = ' ';
          count++;
      }
  }
  *out = '\0'; // Null-terminate the output string
  return count;
}

#endif
