// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char left;
    unsigned char sign;
    unsigned char prec_set;
    unsigned char alt;
    unsigned char len;
    unsigned char conv;
    unsigned char pad[2];
    int width;
    int prec;
} fmt_t2;

typedef union {
    fmt_t2 format;
    double alignment;
} fmt_t;

#pragma push

#pragma global_optimizer off

char *long2str_803CADF0(int value, char *buf, fmt_t fmt)
{
    unsigned long unsigned_num, base;
    char *p;
    int n, digits;
    int minus = 0;
    unsigned_num = value;
    minus = 0;

    p = buf;
    *--p = 0;
    digits = 0;

    if (!value && !fmt.format.prec && !(fmt.format.alt && fmt.format.conv == 'o'))
        return p;

    switch (fmt.format.conv) {
    case 'd':
    case 'i':
        base = 10;

        if (value < 0) {
            if (value != -2147483648) {
                unsigned_num = -unsigned_num;
            }
            minus = 1;
        }
        break;

    case 'o':
        base = 8;
        fmt.format.sign = 0;
        break;

    case 'u':
        base = 10;
        fmt.format.sign = 0;
        break;

    case 'x':
    case 'X':
        base = 16;
        fmt.format.sign = 0;
        break;
    }

    do {
        n = unsigned_num % base;
        unsigned_num /= base;

        if (n < 10) {
            n += '0';
        } else {
            n = fmt.format.conv == 'x' ? n + ('a' - 10) : n + ('A' - 10);
        }

        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && fmt.format.alt && *p != '0') {
        ++digits;
        *--p = '0';
    }

    if (fmt.format.left == 2) {
        fmt.format.prec = fmt.format.width;

        if (minus || fmt.format.sign != 0) {
            --fmt.format.prec;
        }

        if (base == 16 && fmt.format.alt) {
            fmt.format.prec -= 2;
        }
    }

    if (buf - p + fmt.format.prec > 0x1fd) {
        return 0;
    }

    while (digits < fmt.format.prec) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && fmt.format.alt) {
        *--p = fmt.format.conv;
        *--p = '0';
    }

    if (minus) {
        *--p = '-';
    } else if (fmt.format.sign == 1) {
        *--p = '+';
    } else if (fmt.format.sign == 2) {
        *--p = ' ';
    }

    return p;
}
#pragma global_optimizer reset
#pragma scheduling reset
#pragma pop

#pragma push
enum justification_options { left_justification, right_justification, zero_fill };

enum sign_options { only_minus, sign_always, space_holder };

extern unsigned long long __mod2u(unsigned long long, unsigned long long);
extern unsigned long long __div2u(unsigned long long, unsigned long long);

#pragma use_lmw_stmw on
#pragma scheduling on
#pragma jump_table on

#pragma global_optimizer off
char *longlong2str_803CB018(signed long long num, char *pBuf, fmt_t fmt)
{
    unsigned long long unsigned_num, base;
    char *p;
    int n, digits;
    int minus = 0;
    unsigned_num = num;
    minus = 0;
    p = pBuf;
    *--p = 0;
    digits = 0;

    if (!num && !fmt.format.prec && !(fmt.format.alt && fmt.format.conv == 'o')) {
        return p;
    }

    switch (fmt.format.conv) {
    case 'd':
    case 'i':
        base = 10;
        if (num < 0) {
            if (num != 0x8000000000000000LL)
                unsigned_num = -unsigned_num;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        fmt.format.sign = (unsigned char)(base >> 32);
        break;
    case 'u':
        base = 10;
        fmt.format.sign = (unsigned char)(base >> 32);
        break;
    case 'x':
    case 'X':
        base = 16;
        fmt.format.sign = (unsigned char)(base >> 32);
        break;
    }

    do {
        n = unsigned_num % base;
        unsigned_num /= base;

        if (n < 10) {
            n += '0';
        } else {
            n = fmt.format.conv == 'x' ? n + ('a' - 10) : n + ('A' - 10);
        }

        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && fmt.format.alt && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (fmt.format.left == 2) {
        fmt.format.prec = fmt.format.width;

        if (minus || fmt.format.sign != 0)
            --fmt.format.prec;

        if (base == 16 && fmt.format.alt)
            fmt.format.prec -= 2;
    }

    if (pBuf - p + fmt.format.prec > 0x1fd)
        return (0);

    while (digits < fmt.format.prec) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && fmt.format.alt) {
        *--p = fmt.format.conv;
        *--p = '0';
    }

    if (minus) {
        *--p = '-';
    } else if (fmt.format.sign == 1) {
        *--p = '+';
    } else if (fmt.format.sign == 2) {
        *--p = ' ';
    }

    return p;
}
#pragma global_optimizer reset
#pragma pop

#pragma push
typedef struct {
    unsigned char unk0;
    unsigned char unk1;
    short exp;
    unsigned char count;
    unsigned char digits[0x50];
} Dec;

static inline int xori_neg_test(int c)
{
    return ((c ^ 9) & c) >> 31;
}

void round_decimal(Dec *d, int power, int pad)
{
    int i;
    int up = 0;

    if (power < 0) {
        d->exp = 0;
        d->count = 1;
        d->digits[0] = '0';
        return;
    }

    if (power >= d->count)
        return;

    for (i = power; i < d->count; i++) {
        unsigned char *p = &d->digits[i - 1];
        unsigned char *r = p + 5;
        int c = (char)(r[0] - 0x30);

        up = 0;
        if (c == 5) {
            unsigned char *q = r + (d->count - i - 1);

            while (q > r) {
                if (*q != 0x30)
                    break;
                q--;
            }
            if (q != r)
                up = *q & 1;
            else if (q >= &d->digits[power])
                up = 1;
            else
                up = q[-1] & 1;
        } else {
            up = ((c ^ 5) & c) >> 31;
        }

        {
            unsigned char *w = r;
            int ctr = i;

            if (ctr != 0) {
                do {
                    int v;

                    w--;
                    v = *w + up;
                    up = v - 0x30;
                    c = (char)up;
                    up = xori_neg_test(c);
                    if (up) {
                        *w = c + 0x30;
                        goto done;
                    }
                    if (c == 0)
                        ctr--;
                } while (--ctr);
            }
        }
    done:;
    }

    if (up) {
        d->exp++;
        d->count = 1;
        d->digits[0] = '1';
    }
}
#pragma pop

#pragma push
typedef unsigned short wchar_t;
extern char *parse_format_803CA7F4(char *, void *, void *);
extern void *__va_arg(void *, int);
extern char *strchr(const char *, int);
extern int strlen(const char *);
extern void *memchr(const void *, int, unsigned int);
extern int wcstombs(char *, const wchar_t *, unsigned int);
extern int raise(int, int, int);

typedef struct {
    unsigned char left;
    unsigned char width_set;
    unsigned char prec_set;
    unsigned char prec_set2;
    unsigned char pad1;
    unsigned char alt;
    unsigned char len;
    short pad2;
    int width;
    int prec;
} fmt_x;

extern char stringBase0_80494708[];
enum {
    normal_argument,
    char_argument,
    short_argument,
    long_argument,
    long_long_argument,
    long_double_argument,
    wchar_argument
};

extern char wstringBase0_80557228;
#include <stddef.h>

extern char *long2str(int, char *, fmt_t);
extern char *longlong2str(long long, char *, fmt_t);
extern char *float2str(double, char *, fmt_t);
extern char *double2hex(double, char *, fmt_t);
extern char lbl_80494708[];
extern char lbl_804C855C[];
extern char *long2str_803CADF0(int, char *, fmt_t);
extern char *longlong2str_803CB018(long long, char *, fmt_t);
extern char *float2str_803CB7A8(double, char *, fmt_t);
extern char *double2hex_803CB2B8(double, char *, fmt_t);
#define long2str long2str_803CADF0
#define longlong2str longlong2str_803CB018
#define float2str float2str_803CB7A8
#define double2hex double2hex_803CB2B8
#pragma use_lmw_stmw on
#pragma optimize_for_size on

static inline unsigned char fmt_len(const fmt_t2 *f)
{
    return *(const volatile unsigned char *)&f->len;
}

int __pformatter_803CBF78(int (*WriteProc)(void *, const char *, unsigned int), void *WriteProcArg, const char *format_str, void *arg)
{
    int num_chars, chars_written, field_width;
    const char *format_ptr;
    const char *curr_format;
    fmt_t2 format;
    unsigned char options;
    signed long long_num;
    signed long long long_long_num;
    double long_double_num;
    char buff[512];
    char *buff_ptr;
    char *string_end;
    char fill_char = ' ';
    char percent = '%';

    format_ptr = format_str;
    chars_written = 0;

    while (*format_ptr) {
        if (!(curr_format = strchr(format_ptr, '%'))) {
            num_chars = strlen(format_ptr);
            chars_written += num_chars;

            if (num_chars && !(*WriteProc)(WriteProcArg, format_ptr, num_chars)) {
                return -1;
            }

            break;
        }

        num_chars = curr_format - format_ptr;
        chars_written += num_chars;

        if (num_chars && !(*WriteProc)(WriteProcArg, format_ptr, num_chars)) {
            return -1;
        }

        format_ptr = curr_format;
        format_ptr = parse_format_803CA7F4((char *)format_ptr, arg, &format);

        switch (format.conv) {
        case 'd':
        case 'i':
            options = format.len;
            if (options == 3)
                long_num = *(long *)__va_arg(arg, 1);
            else if (options == 4)
                long_long_num = *(long long *)__va_arg(arg, 2);
            else if (options == 6)
                long_long_num = *(long long *)__va_arg(arg, 2);
            else if (options == 7)
                long_num = *(size_t *)__va_arg(arg, 1);
            else if (options == 8)
                long_num = *(const volatile signed int *)__va_arg(arg, 1);
            else
                long_num = *(int *)__va_arg(arg, 1);

            options = fmt_len(&format);
            if (options == 2)
                long_num = (short)long_num;

            if (options == 1)
                long_num = (signed char)long_num;

            if (options == 4 || options == 6) {
                if (!(buff_ptr = longlong2str(long_long_num, buff + sizeof(buff), *(fmt_t *)&format))) {
                    goto conversion_error;
                }
            } else {
                if (!(buff_ptr = long2str(long_num, buff + sizeof(buff), *(fmt_t *)&format))) {
                    goto conversion_error;
                }
            }

            num_chars = buff + sizeof(buff) - 1 - buff_ptr;
            break;

        case 'o':
        case 'u':
        case 'x':
        case 'X':
            options = format.len;
            if (options == 3)
                long_num = *(long *)__va_arg(arg, 1);
            else if (options == 4)
                long_long_num = *(long long *)__va_arg(arg, 2);
            else if (options == 6)
                long_long_num = *(long long *)__va_arg(arg, 2);
            else if (options == 7)
                long_num = *(size_t *)__va_arg(arg, 1);
            else if (options == 8)
                long_num = *(const volatile signed int *)__va_arg(arg, 1);
            else
                long_num = *(int *)__va_arg(arg, 1);

            options = fmt_len(&format);
            if (options == 2)
                long_num = (unsigned short)long_num;

            if (options == 1)
                long_num = (unsigned char)long_num;

            if (options == 4 || options == 6) {
                if (!(buff_ptr = longlong2str(long_long_num, buff + sizeof(buff), *(fmt_t *)&format))) {
                    goto conversion_error;
                }
            } else {
                if (!(buff_ptr = long2str(long_num, buff + sizeof(buff), *(fmt_t *)&format))) {
                    goto conversion_error;
                }
            }

            num_chars = buff + sizeof(buff) - 1 - buff_ptr;
            break;

        case 'f':
        case 'F':
        case 'e':
        case 'E':
        case 'g':
        case 'G':
            if (format.len == 9)
                long_double_num = *(long double *)__va_arg(arg, 3);
            else
                long_double_num = *(double *)__va_arg(arg, 3);

            if (!(buff_ptr = float2str(long_double_num, buff + sizeof(buff), *(fmt_t *)&format))) {
                goto conversion_error;
            }

            num_chars = buff + sizeof(buff) - 1 - buff_ptr;
            break;

        case 'a':
        case 'A':
            if (format.len == 9)
                long_double_num = *(long double *)__va_arg(arg, 3);
            else
                long_double_num = *(double *)__va_arg(arg, 3);

            if (!(buff_ptr = double2hex(long_double_num, buff + sizeof(buff), *(fmt_t *)&format))) {
                goto conversion_error;
            }

            num_chars = buff + sizeof(buff) - 1 - buff_ptr;
            break;

        case 's':
            if (format.len == 5) {
                wchar_t *wcs_ptr = *(wchar_t **)__va_arg(arg, 1);

                if (wcs_ptr == 0)
                    wcs_ptr = (wchar_t *)&wstringBase0_80557228;

                if ((num_chars = wcstombs(buff, wcs_ptr, 512)) < 0)
                    goto conversion_error;

                buff_ptr = &buff[0];
            } else {
                buff_ptr = *(char **)__va_arg(arg, 1);
            }

            if (buff_ptr == 0)
                buff_ptr = stringBase0_80494708 + 0x2a;

            if (format.alt) {
                num_chars = (unsigned char)*buff_ptr++;

                if (format.prec_set && num_chars > format.prec) {
                    num_chars = format.prec;
                }
            } else if (format.prec_set) {
                num_chars = format.prec;

                if ((string_end = (char *)memchr((unsigned char *)buff_ptr, 0, num_chars)) != 0) {
                    num_chars = string_end - buff_ptr;
                }
            } else {
                num_chars = strlen(buff_ptr);
            }

            break;

        case 'n':
            buff_ptr = *(char **)__va_arg(arg, 1);

            switch (format.len) {
            case 0:
                *(int *)buff_ptr = chars_written;
                break;
            case 2:
                *(signed short *)buff_ptr = chars_written;
                break;
            case 3:
                *(signed long *)buff_ptr = chars_written;
                break;
            case 6:
                *(signed long long *)buff_ptr = chars_written;
                break;
            case 7:
                *(size_t *)buff_ptr = chars_written;
                break;
            case 8:
                *(signed int *)buff_ptr = chars_written;
                break;
            case 4:
                *(signed long long *)buff_ptr = chars_written;
                break;
            }

            continue;

        case 'c':
            buff_ptr = buff;
            *buff_ptr = *(int *)__va_arg(arg, 1);
            num_chars = 1;
            break;

        case '%':
            buff_ptr = buff;
            *buff_ptr = percent;
            num_chars = 1;
            break;

        case 0xFF:
        default:
        conversion_error:
            num_chars = strlen(curr_format);
            chars_written += num_chars;

            if (num_chars && !(*WriteProc)(WriteProcArg, curr_format, num_chars)) {
                return -1;
            }

            return chars_written;
        }

        field_width = num_chars;

        if (format.left != 0) {
            fill_char = (format.left == 2) ? '0' : ' ';

            if (((*buff_ptr == '+') || (*buff_ptr == '-') || (*buff_ptr == ' ')) &&
                (fill_char == '0')) {
                if ((*WriteProc)(WriteProcArg, buff_ptr, 1) == 0) {
                    return -1;
                }

                ++buff_ptr;
                num_chars--;
            }

            while (field_width < format.width) {
                if ((*WriteProc)(WriteProcArg, &fill_char, 1) == 0) {
                    return -1;
                }

                ++field_width;
            }
        }

        if (num_chars && !(*WriteProc)(WriteProcArg, buff_ptr, num_chars)) {
            return -1;
        }

        if (format.left == 0) {
            while (field_width < format.width) {
                char blank = ' ';

                if ((*WriteProc)(WriteProcArg, &blank, 1) == 0) {
                    return -1;
                }

                ++field_width;
            }
        }

        chars_written += field_width;
    }

    return chars_written;
}
#pragma pop

#pragma push
struct StringWrite {
    char* buffer;
    unsigned long size;
    unsigned long pos;
};
extern void* memcpy(void*, const void*, unsigned long);

int __StringWrite(struct StringWrite* self, const void* src, unsigned long n)
{
    unsigned long count = self->size - self->pos;
    if (self->pos + n <= self->size) {
        count = n;
    }
    memcpy(self->buffer + self->pos, src, count);
    self->pos += count;
    return 1;
}
#pragma pop

#pragma push
#pragma dont_inline on
typedef char* va_list;

extern char __files[];
extern int fwide(char *, int);
extern int __FileWrite(void *, const char *, unsigned int);
extern int __pformatter_803CBF78(int (*)(void *, const char *, unsigned int), void *, const char *, void *);

typedef struct {
    int unk0;
    int unk4;
    char *base;
    char *args;
    int flag;
} PFArgs;

int printf(int buf, const char *fmt, ...)
{
    PFArgs a;
    va_list ap;

    a.unk0 = 0;
    a.unk4 = 0;
    a.flag = 0;
    a.base = (char *)&buf;
    va_start(ap, fmt);
    a.args = ap;
    if (fwide(__files + 0x50, -1) >= 0) {
        return -1;
    }
    return __pformatter_803CBF78(__FileWrite, __files + 0x50, (void *)fmt, &a);
}

#pragma pop

#pragma push
#pragma dont_inline on
extern char __files[];
extern int fwide(char *, int);
extern int __FileWrite(void *, const char *, unsigned int);
extern int __pformatter_803CBF78(int (*)(void *, const char *, unsigned int), void *, const char *, void *);

int vprintf(void *fmt, void *arg)
{
    if (fwide(__files + 0x50, -1) >= 0) {
        return -1;
    }
    return __pformatter_803CBF78(__FileWrite, __files + 0x50, fmt, arg);
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
extern int __StringWrite(struct StringWrite *self, const void *src, unsigned long n);
extern int __pformatter_803CBF78(int (*)(void *, const char *, unsigned int), void *, const char *, void *);


int vsnprintf(char *s, unsigned int n, void *fmt, void *arg)
{
    struct { char *s; unsigned int n; int pos; } ctx;
    unsigned int r;

    ctx.s = s;
    ctx.n = n;
    ctx.pos = 0;
    r = __pformatter_803CBF78((int (*)(void *, const char *, unsigned int))__StringWrite, &ctx, fmt, arg);
    if (s != 0) {
        if (r < n) {
            s[r] = 0;
        } else if (n != 0) {
            *(s + n - 1) = 0;
        }
    }
    return r;
}
#pragma pop

#pragma push
#pragma dont_inline on

extern int __StringWrite(struct StringWrite *self, const void *src, unsigned long n);
extern int __pformatter_803CBF78(int (*)(void *, const char *, unsigned int), void *, const char *, void *);
void vsprintf(char *dst, void *fmt, void *arg)
{
    struct { char *dst; int len; int pos; } ctx;
    int n;

    ctx.dst = dst;
    ctx.len = -1;
    ctx.pos = 0;
    n = __pformatter_803CBF78((int (*)(void *, const char *, unsigned int))__StringWrite, &ctx, fmt, arg);
    if (dst != 0) {
        if ((unsigned int)n < 0xFFFFFFFFu) {
            dst[n] = 0;
        } else {
            dst[-2] = 0;
        }
    }
}
#pragma pop
