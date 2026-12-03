// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned short wchar_t;
extern char *parse_format_803CA7F4(char *, void *, void *);
extern void *__va_arg(void *, int);
extern char *strchr(const char *, int);
extern unsigned int strlen(const char *);
extern void *memchr(const void *, int, unsigned int);
extern int wcstombs(char *, const wchar_t *, unsigned int);
extern char *long2str(int, char *, void *);
extern char *longlong2str(int, int, char *, void *);
extern char *float2str(double, char *, void *);
extern char *double2hex(double, char *, void *);
extern int raise(int, int, int);
typedef struct {
    unsigned char left;
    unsigned char sign;
    unsigned char unk2;
    unsigned char width_set;
    unsigned char unk4;
    unsigned char len;
    unsigned char unk6;
    unsigned char conv;
    unsigned char unk8;
    unsigned char prec_set;
    int width;
    int prec;
    int widthy;
} fmt_t;

extern char lbl_804C7E90[];
extern char wstringBase0_80557228;
#include <stddef.h>

int __pformatter_803CBF78(int (*write)(void *, const char *, unsigned int), void *p, const char *fmt, void *arg)
{
    fmt_t f;
    char buf[0x270];
    int n = 0;
    int len;
    const char *q;
    const char *s;
    char *str;
    unsigned int l;
    unsigned char c;
    long long ll;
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
        if (fmt == 0)
            return -1;
        c = f.conv;
        switch (c) {
        case 'd':
        case 'i':
            switch (f.len) {
            case 3:
            case 7:
            case 8:
                ll = *(int *)__va_arg(arg, 1);
                break;
            case 4:
            case 6:
                {
                    void *a = __va_arg(arg, 2);
                    ll = *(long long *)a;
                }
                break;
            default:
                ll = *(int *)__va_arg(arg, 1);
                break;
            }
            if (f.len == 2)
                ll = (short)ll;
            if (f.len == 1)
                ll = (signed char)ll;
            if (f.len == 4 || f.len == 6)
                str = (char *)longlong2str((int)ll, (int)(ll >> 32), buf + 0x10, buf + 0x10);
            else
                str = (char *)long2str((int)ll, buf + 0x10, buf + 0x10);
            if (str == 0)
                return -1;
            len = buf + 0x10 - str;
            break;
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            switch (f.len) {
            case 3:
            case 7:
            case 8:
                ll = *(int *)__va_arg(arg, 1);
                break;
            case 4:
            case 6:
                {
                    void *a = __va_arg(arg, 2);
                    ll = *(long long *)a;
                }
                break;
            default:
                ll = *(int *)__va_arg(arg, 1);
                break;
            }
            if (f.len == 2)
                ll = (unsigned short)ll;
            if (f.len == 1)
                ll = (unsigned char)ll;
            if (f.len == 4 || f.len == 6)
                str = (char *)longlong2str((int)ll, (int)(ll >> 32), buf + 0x10, buf + 0x10);
            else
                str = (char *)long2str((int)ll, buf + 0x10, buf + 0x10);
            if (str == 0)
                return -1;
            len = buf + 0x10 - str;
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
                if (c == 'g' || c == 'G')
                    str = (char *)float2str(d, buf + 0x10, buf + 0x10);
                else
                    str = (char *)double2hex(d, buf + 0x10, buf + 0x10);
            }
            if (str == 0)
                return -1;
            len = buf + 0x10 - str;
            break;
        case 'a':
        case 'A':
            {
                double d;
                d = *(double *)__va_arg(arg, 3);
                str = (char *)double2hex(d, buf + 0x10, buf + 0x10);
            }
            if (str == 0)
                return -1;
            len = buf + 0x10 - str;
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
            if (f.left == 0) {
                if (f.prec_set == 0) {
                    len = strlen(s);
                } else {
                    char *r = memchr(s, 0, f.prec);
                    len = f.prec;
                    if (r != 0)
                        len = r - s;
                }
            } else {
                c = *s++;
                len = 1;
                if (f.prec_set != 0 && f.prec < (int)c)
                    len = f.prec;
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
                switch (f.len) {
                case 0:
                case 3:
                case 7:
                case 8:
                    *ip = n;
                    break;
                case 2:
                    *(short *)ip = n;
                    break;
                case 4:
                case 6:
                    *(long long *)ip = n;
                    break;
                }
            }
            continue;
        case 'c':
            c = *(int *)__va_arg(arg, 1);
            str = (char *)&c;
            len = 1;
            break;
        case '%':
        default:
            c = '%';
            str = (char *)&c;
            len = 1;
            break;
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
            while (len < f.widthy) {
                if (write(p, &padc, 1) == 0)
                    return -1;
                len++;
            }
        }
        if (len != 0 && write(p, str, len) == 0)
            return -1;
        if (f.left == 0) {
            while (len < f.widthy) {
                if (write(p, &padc, 1) == 0)
                    return -1;
                len++;
            }
        }
        n += len;
    }
    return n;
}
