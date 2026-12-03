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
extern char lbl_804C7E90[];
extern char wstringBase0_80557228;
#include <stddef.h>

int __pformatter_803CBF78(int (*write)(void *, const char *, unsigned int), void *p, const char *fmt, void *arg)
{
    int f[4];
    int n = 0;
    const char *q;
    unsigned int l;

    while (*fmt != 0) {
        q = strchr(fmt, '%');
        if (q == 0) {
            l = strlen(fmt);
            n += l;
            if (l == 0 || write(p, fmt, l) != 0)
                return n;
            return -1;
        }
        l = q - fmt;
        n += l;
        if (l != 0 && write(p, fmt, l) == 0)
            return -1;
        fmt = parse_format_803CA7F4((char *)q, arg, f);
    }
    return n;
}
