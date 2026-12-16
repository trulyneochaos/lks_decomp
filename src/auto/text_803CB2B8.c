// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char left;
    unsigned char sign;
    unsigned char width_set;
    unsigned char alt;
    unsigned char len;
    unsigned char conv;
    unsigned char pad[2];
    int width;
    int prec;
} fmt_t;

typedef struct {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal_t;

typedef struct {
    char style;
    char unused;
    short digits;
} decform_t;

#pragma sdata_threshold 0
static const char str_pool[] = "0x0p0\0-INF\0-inf\0INF\0inf\0-NAN\0-nan\0NAN\0nan";
extern char *lbl_804C8138;
extern void __num2dec(const decform_t *f, double x, decimal_t *d);
extern char *strcpy(char *dst, const char *src);
extern double __fabs(double x);
#define fabs __fabs

extern char *long2str_803CADF0(int num, char *buff, fmt_t *f);

char *double2hex_803CB2B8(char *buff, fmt_t *format, double num)
{
    char *p;
    decimal_t dec;
    decform_t form;
    fmt_t exp_format;
    fmt_t tmp;
    int exp, i, bit;
    char dp = *lbl_804C8138;

    if (format->prec > 0x1fd) {
        return 0;
    }

    form.style = 0;
    form.digits = 32;
    __num2dec(&form, num, &dec);

    if (fabs(num) == 0.0) {
        p = buff - 6;
        strcpy(p, "0x0p0");
        return p;
    }

    if (dec.sig.text[0] == 'I') {
        if (dec.sgn) {
            p = buff - 5;
            if (format->conv == 'A') {
                strcpy(p, "-INF");
            } else {
                strcpy(p, "-inf");
            }
        } else {
            p = buff - 4;
            if (format->conv == 'A') {
                strcpy(p, "INF");
            } else {
                strcpy(p, "inf");
            }
        }
        return p;
    }
    if (dec.sig.text[0] == 'N') {
        if (dec.sgn) {
            p = buff - 5;
            if (format->conv == 'A') {
                strcpy(p, "-NAN");
            } else {
                strcpy(p, "-nan");
            }
        } else {
            p = buff - 4;
            if (format->conv == 'A') {
                strcpy(p, "NAN");
            } else {
                strcpy(p, "nan");
            }
        }
        return p;
    }

    exp = ((*(unsigned long long *)&num >> 52) & 0x7ff) - 0x3ff;
    tmp.left = 1;
    tmp.sign = 1;
    tmp.width_set = 0;
    tmp.alt = 0;
    tmp.len = 0;
    tmp.conv = 'd';
    tmp.width = 0;
    tmp.prec = 1;
    exp_format = tmp;
    p = long2str_803CADF0(exp, buff, &exp_format);
    if (format->conv == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }

    bit = format->prec * 4 + 11;
    for (i = format->prec; i >= 1; i--) {
        unsigned char d;
        if (bit < 64) {
            unsigned char *bp = (unsigned char *)&num + (bit >> 3);
            int sh = 7 - (bit & 7);
            d = *bp >> sh;
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                d |= (bp[-1] << 8) >> sh;
            }
            d &= 0xf;
            if (d < 10) {
                d += '0';
            } else if (format->conv == 'a') {
                d += 'a' - 10;
            } else {
                d += 'A' - 10;
            }
        } else {
            d = '0';
        }
        *--p = d;
        bit -= 4;
    }

    if (format->prec != 0 || format->alt) {
        *--p = dp;
    }
    *--p = '1';
    if (format->conv == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';

    if (dec.sgn) {
        *--p = '-';
    } else if (format->sign == 1) {
        *--p = '+';
    } else if (format->sign == 2) {
        *--p = ' ';
    }
    return p;
}
