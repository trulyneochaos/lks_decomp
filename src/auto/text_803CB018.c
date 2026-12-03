// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char unk0;
    unsigned char sign;
    unsigned char unk2;
    unsigned char width_set;
    unsigned char unk4;
    unsigned char conv;
    unsigned char left;
    unsigned char prec_set;
    int width;
    int prec;
    int widthy;
} fmt_t;
extern unsigned long long __mod2u(unsigned long long, unsigned long long);
extern unsigned long long __div2u(unsigned long long, unsigned long long);

char *longlong2str_803CB018(unsigned long long value, char *p, fmt_t *f)
{
    char *s;
    int n;
    int neg;
    int base;

    n = 0;
    s = p - 1;
    *s = 0;
    neg = 0;
    if (value == 0 && f->prec == 0 && !(f->width_set != 0 && f->conv == 'o'))
        return s;
    base = 10;
    switch (f->conv) {
    case 'X':
    case 'x':
        base = 16;
        neg = 0;
        f->conv = 0;
        break;
    case 'd':
    case 'i':
    case 'u':
        break;
    case 'o':
        base = 8;
        neg = 0;
        f->conv = 0;
        break;
    case 'p':
        base = 16;
        break;
    }
    if (value != 0 && (long long)value < 0) {
        if (value != 0x8000000000000000ULL) {
            value = -value;
            neg = 1;
        }
    }
    do {
        unsigned long long rem = __mod2u(value, base);
        value = __div2u(value, base);
        if ((unsigned int)rem < 10)
            *--s = (char)rem + '0';
        else if (f->conv == 'x')
            *--s = (char)rem + 'W';
        else
            *--s = (char)rem + '7';
        n++;
    } while (value != 0);
    if (base == 8 && f->width_set != 0 && *s != '0') {
        *--s = '0';
        n++;
    }
    if (f->left == 2) {
        f->widthy = f->width;
        if (f->sign != 0)
            f->widthy--;
        if (base == 16 && f->width_set != 0)
            f->widthy -= 2;
    }
    if (f->widthy + (p - s) > 0x1fd)
        return 0;
    while (n < f->widthy) {
        *--s = '0';
        n++;
    }
    if (base == 0x10 && f->width_set != 0) {
        *s-- = f->conv;
        *s = '0';
    }
    if (neg) {
        *--s = '-';
    } else if (f->sign == 1) {
        *--s = '+';
    } else if (f->sign == 2) {
        *--s = ' ';
    }
    return s;
}
