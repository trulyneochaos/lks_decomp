// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned short wchar_t;
extern char *parse_format_803CA7F4(char *, void *, void *);
extern void *__va_arg(void *, int);
extern char *strchr(const char *, int);
extern unsigned int strlen(const char *);
extern void *memchr(const void *, int, unsigned int);
extern int wcstombs(char *, const wchar_t *, unsigned int);
extern int raise(int, int, int);
typedef struct {
    unsigned char left;
    unsigned char sign;
    unsigned char unk2;
    unsigned char width_set;
    unsigned char unk4;
    char len;
    unsigned char unk6;
    char conv;
    unsigned char unk8;
    unsigned char prec_set;
    int width;
    int prec;
    int widthy;
} fmt_t;

extern char lbl_804C7E90[];
extern char wstringBase0_80557228;
#include <stddef.h>

extern char *long2str(int, char *, fmt_t);
extern char *longlong2str(long long, char *, fmt_t);
extern char *float2str(double, char *, fmt_t);
extern char *double2hex(double, char *, fmt_t);
extern char lbl_80494708[];
int __pformatter_803CBF78(int (*write)(void *, const char *, unsigned int), void *p, const char *fmt, void *arg)
{
    fmt_t f;
    char buf[0x200];
    int n = 0;
    int len;
    const char *q;
    const char *s;
    char *str;
    unsigned int l;
    unsigned char c;
    int v;
    char padc;

    padc = ' ';
    while (*fmt != 0) {
        q = strchr(fmt, '%');
        if (q == 0) {
            l = strlen(fmt);
            n += l;
            if (l == 0)
                return n;
            if (write(p, fmt, l) == 0)
                return -1;
            return n;
        }
        len = q - fmt;
        n += len;
        if (len != 0 && write(p, fmt, len) == 0)
            return -1;
        fmt = parse_format_803CA7F4((char *)q, arg, &f);
        switch (f.conv) {
        case 'd':
        case 'i':
            if (f.len == 3)
                v = *(int *)__va_arg(arg, 1);
            else if (f.len == 4)
                v = *(long long *)__va_arg(arg, 2);
            else if (f.len == 6)
                v = *(long long *)__va_arg(arg, 2);
            else if (f.len == 7)
                v = *(int *)__va_arg(arg, 1);
            else if (f.len == 8)
                v = *(int *)__va_arg(arg, 1);
            else
                v = *(int *)__va_arg(arg, 1);
            if (f.len == 2)
                v = (short)v;
            if (f.len == 1)
                v = (signed char)v;
            if (f.len == 4 || f.len == 6)
                str = longlong2str(v, buf + 0x200, f);
            else
                str = long2str(v, buf + 0x200, f);
            if (str == 0)
                return -1;
            len = buf + 0x200 - 1 - str;
            break;
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            if (f.len == 3)
                v = *(int *)__va_arg(arg, 1);
            else if (f.len == 4)
                v = *(long long *)__va_arg(arg, 2);
            else if (f.len == 6)
                v = *(long long *)__va_arg(arg, 2);
            else if (f.len == 7)
                v = *(int *)__va_arg(arg, 1);
            else if (f.len == 8)
                v = *(int *)__va_arg(arg, 1);
            else
                v = *(int *)__va_arg(arg, 1);
            if (f.len == 2)
                v = (unsigned short)v;
            if (f.len == 1)
                v = (unsigned char)v;
            if (f.len == 4 || f.len == 6)
                str = longlong2str(v, buf + 0x200, f);
            else
                str = long2str(v, buf + 0x200, f);
            if (str == 0)
                return -1;
            len = buf + 0x200 - 1 - str;
            break;
        case 'e':
        case 'E':
        case 'f':
        case 'F':
        case 'g':
        case 'G':
            {
                double d;
                d = *(double *)__va_arg(arg, 3);
                str = float2str(d, buf + 0x200, f);
            }
            if (str == 0)
                return -1;
            len = buf + 0x200 - 1 - str;
            break;
        case 'a':
        case 'A':
            {
                double d;
                d = *(double *)__va_arg(arg, 3);
                str = double2hex(d, buf + 0x200, f);
            }
            if (str == 0)
                return -1;
            len = buf + 0x200 - 1 - str;
            break;
        case 's':
            if (f.len == 5) {
                const wchar_t *ws = *(const wchar_t **)__va_arg(arg, 1);
                if (ws == 0)
                    ws = (const wchar_t *)&wstringBase0_80557228;
                if (wcstombs(buf, ws, 0x200) < 0)
                    return -1;
                s = buf;
            } else {
                s = *(const char **)__va_arg(arg, 1);
                if (s == 0)
                    s = &lbl_804C7E90[0x2a];
            }
            if (f.left != 0) {
                c = *s++;
                len = 1;
                if (f.prec_set != 0 && f.prec < (int)c)
                    len = f.prec;
            } else if (f.prec_set == 0) {
                len = strlen(s);
            } else {
                char *r = memchr(s, 0, f.prec);
                len = f.prec;
                if (r != 0)
                    len = r - s;
            }
            str = (char *)s;
            break;
        case 'p':
            c = *fmt;
            str = (char *)0;
            len = 1;
            break;
        case 'n':
            {
                int *ip = *(int **)__va_arg(arg, 1);
                if (f.len == 2) {
                    *(short *)ip = n;
                } else if (f.len == 4 || f.len == 6) {
                    *(long long *)ip = n;
                } else {
                    *ip = n;
                }
            }
            continue;
        case 'c':
            buf[0] = *(int *)__va_arg(arg, 1);
            str = buf;
            len = 1;
            break;
        case '%':
            buf[0] = '%';
            str = buf;
            len = 1;
            break;
        case 0xFF:
        default:
            len = strlen(fmt);
            n += len;
            if (len != 0 && write(p, fmt, len) == 0)
                return -1;
            return n;
        }
        if (f.left != 0) {
            padc = ' ';
            if (f.left == 2)
                padc = '0';
            if (*str == '+' || *str == '-' || *str == ' ') {
                if (padc == '0') {
                    if (write(p, str, 1) == 0)
                        return -1;
                    str++;
                    len--;
                }
            }
            while (len < f.width) {
                if (write(p, &padc, 1) == 0)
                    return -1;
                len++;
            }
        }
        if (len != 0 && write(p, str, len) == 0)
            return -1;
        if (f.left == 0) {
            while (len < f.width) {
                if (write(p, &padc, 1) == 0)
                    return -1;
                len++;
            }
        }
        n += len;
    }
    return n;
}
