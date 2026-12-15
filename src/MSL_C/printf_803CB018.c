// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
enum justification_options { left_justification, right_justification, zero_fill };

enum sign_options { only_minus, sign_always, space_holder };

typedef struct {
    unsigned char left;
    unsigned char sign;
    unsigned char prec_set;
    unsigned char width_set;
    unsigned char len;
    unsigned char conv;
    short pad;
    int width;
    int prec;
} fmt_t;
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

    if (!num && !fmt.prec && !(fmt.width_set && fmt.conv == 'o')) {
        return p;
    }

    switch (fmt.conv) {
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
        fmt.sign = (unsigned char)(base >> 32);
        break;
    case 'u':
        base = 10;
        fmt.sign = (unsigned char)(base >> 32);
        break;
    case 'x':
    case 'X':
        base = 16;
        fmt.sign = (unsigned char)(base >> 32);
        break;
    }

    do {
        n = unsigned_num % base;
        unsigned_num /= base;

        if (n < 10) {
            n += '0';
        } else {
            n = fmt.conv == 'x' ? n + ('a' - 10) : n + ('A' - 10);
        }

        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && fmt.width_set && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (fmt.left == 2) {
        fmt.prec = fmt.width;

        if (minus || fmt.sign != 0)
            --fmt.prec;

        if (base == 16 && fmt.width_set)
            fmt.prec -= 2;
    }

    if (pBuf - p + fmt.prec > 0x1fd)
        return (0);

    while (digits < fmt.prec) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && fmt.width_set) {
        *--p = fmt.conv;
        *--p = '0';
    }

    if (minus) {
        *--p = '-';
    } else if (fmt.sign == 1) {
        *--p = '+';
    } else if (fmt.sign == 2) {
        *--p = ' ';
    }

    return p;
}
#pragma global_optimizer reset
