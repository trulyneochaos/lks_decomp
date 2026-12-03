// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned short wchar_t;
extern char *parse_format_803CA7F4(char *, void *, void *);
extern void *__va_arg(void *, int);
extern char *strchr(const char *, int);
extern unsigned int strlen(const char *);
extern void *memchr(const void *, int, unsigned int);
extern int wcstombs(char *, const wchar_t *, unsigned int);
extern int long2str(int, char *, void *);
extern int longlong2str(int, int, char *, void *);
extern int float2str(double, char *, void *);
extern int double2hex(double, char *, void *);
extern int raise(int, int, int);
typedef struct {
    char buf[0x200];
    char left;
    unsigned char zero;
    unsigned char prec_set;
    unsigned char widthy;
    unsigned char len;
    char conv;
} fmt_t;
extern char lbl_804C7E90[];
extern char wstringBase0_80557228;
#include <stddef.h>

int __pformatter_803CBF78(int (*write)(void *, const char *, unsigned int), void *p, const char *fmt, void *arg)
{
    char f[0x10];
    int n = 0;
    int len;
    const char *q;
    const char *s;
    char *str;
    unsigned int l;
    unsigned char c;
    long long ll;
    unsigned int pad;
    char padc;

    padc = ' ';
    while (*fmt != 0) {
        q = strchr(fmt, '%');
        if (q == 0) {
            l = strlen(fmt);
            n += l;
            if (l == 0 || write(p, fmt, l) != 0)
                return n;
            return -1;
        }
        len = q - fmt;
        n += len;
        if (len != 0 && write(p, fmt, len) == 0)
            return -1;
        fmt = parse_format_803CA7F4((char *)q, arg, f);
        if (fmt == 0)
            return -1;
        switch (f[5]) {
        case 'd':
        case 'i':
            switch (f[4]) {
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
            if (f[4] == 2)
                ll = (short)ll;
            if (f[4] == 1)
                ll = (signed char)ll;
            if (f[4] == 4 || f[4] == 6)
                str = (char *)longlong2str((int)ll, (int)(ll >> 32), (char *)&f[0] + 0x10, (char *)&f[0] + 0x10);
            else
                str = (char *)long2str((int)ll, (char *)&f[0] + 0x10, (char *)&f[0] + 0x10);
            if (str == 0)
                return -1;
            len = (char *)&f[0] + 0x10 - str;
            break;
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            switch (f[4]) {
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
            if (f[4] == 2)
                ll = (unsigned short)ll;
            if (f[4] == 1)
                ll = (unsigned char)ll;
            if (f[4] == 4 || f[4] == 6)
                str = (char *)longlong2str((int)ll, (int)(ll >> 32), (char *)&f[0] + 0x10, (char *)&f[0] + 0x10);
            else
                str = (char *)long2str((int)ll, (char *)&f[0] + 0x10, (char *)&f[0] + 0x10);
            if (str == 0)
                return -1;
            len = (char *)&f[0] + 0x10 - str;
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
                if (f[5] == 'g' || f[5] == 'G')
                    str = (char *)float2str(d, (char *)&f[0] + 0x10, (char *)&f[0] + 0x10);
                else
                    str = (char *)double2hex(d, (char *)&f[0] + 0x10, (char *)&f[0] + 0x10);
            }
            if (str == 0)
                return -1;
            len = (char *)&f[0] + 0x10 - str;
            break;
        case 'a':
        case 'A':
            {
                double d;
                d = *(double *)__va_arg(arg, 3);
                str = (char *)double2hex(d, (char *)&f[0] + 0x10, (char *)&f[0] + 0x10);
            }
            if (str == 0)
                return -1;
            len = (char *)&f[0] + 0x10 - str;
            break;
        case 's':
            if (f[4] == 5) {
                const wchar_t *ws = *(const wchar_t **)__va_arg(arg, 1);
                if (ws == 0)
                    ws = (const wchar_t *)&wstringBase0_80557228;
                if (wcstombs(f, ws, 0x200) < 0)
                    return -1;
                s = f;
            } else {
                s = *(const char **)__va_arg(arg, 1);
                if (s == 0)
                    s = &lbl_804C7E90[0x2a];
            }
            if (f[0] == 0) {
                if (f[3] == 0) {
                    len = strlen(s);
                } else {
                    char *r = memchr(s, 0, *(int *)&f[8]);
                    len = *(int *)&f[8];
                    if (r != 0)
                        len = r - s;
                }
            } else {
                c = *s++;
                len = 1;
                if (f[3] != 0 && *(int *)&f[8] < (int)c)
                    len = *(int *)&f[8];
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
                switch (f[4]) {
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
        if (f[0] != 0) {
            pad = ' ';
            if (f[0] == 2)
                pad = '0';
            padc = pad;
            if (*str == '+' || *str == '-' || *str == ' ') {
                if (padc == '0') {
                    if (write(p, str, 1) == 0)
                        return -1;
                    str++;
                    len--;
                }
            }
            while (len < *(int *)&f[8]) {
                if (write(p, &padc, 1) == 0)
                    return -1;
                len++;
            }
        }
        if (len != 0 && write(p, str, len) == 0)
            return -1;
        if (f[0] == 0) {
            while (len < *(int *)&f[8]) {
                if (write(p, &padc, 1) == 0)
                    return -1;
                len++;
            }
        }
        n += len;
    }
    return n;
}
