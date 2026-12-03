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

#pragma global_optimizer off

char *long2str_803CADF0(int value, char *buf, fmt_t *f)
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

    if (!value && !f->prec && !(f->alt && f->conv == 'o'))
        return p;

    switch (f->conv) {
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
        f->sign = 0;
        break;

    case 'u':
        base = 10;
        f->sign = 0;
        break;

    case 'x':
    case 'X':
        base = 16;
        f->sign = 0;
        break;
    }

    do {
        n = unsigned_num % base;
        unsigned_num /= base;

        if (n < 10) {
            n += '0';
        } else {
            n = f->conv == 'x' ? n + ('a' - 10) : n + ('A' - 10);
        }

        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && f->alt && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (f->left == 2) {
        f->prec = f->width;

        if (minus || f->sign != 0) {
            --f->prec;
        }

        if (base == 16 && f->alt) {
            f->prec -= 2;
        }
    }

    if (buf - p + f->prec > 0x1fd) {
        return 0;
    }

    while (digits < f->prec) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && f->alt) {
        *--p = f->conv;
        *--p = '0';
    }

    if (minus) {
        *--p = '-';
    } else if (f->sign == 1) {
        *--p = '+';
    } else if (f->sign == 2) {
        *--p = ' ';
    }

    return p;
}
#pragma global_optimizer reset
#pragma scheduling reset
