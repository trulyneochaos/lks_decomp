// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char left;
    unsigned char sign;
    unsigned char prec_set;
    unsigned char width_set;
    int width;
    signed char conv;
    unsigned char pad[3];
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
    unsigned int hi;
    unsigned int lo;

    s = p - 1;
    *s = 0;
    if (value == 0 && f->prec == 0 && !(f->width_set != 0 && f->conv == 'o'))
        return s;
    switch (f->conv) {
    case 'd':
    case 'i':
        base = 10;
        break;
    case 'u':
        base = 10;
        break;
    case 'o':
        base = 8;
        break;
    case 'x':
    case 'X':
        base = 16;
        break;
    case 'p':
        base = 16;
        break;
    default:
        base = 10;
        break;
    }
    neg = 0;
    hi = value >> 32;
    lo = (unsigned int)value;
    if (f->conv != 'u' && f->conv != 'o' && f->conv != 'x' && f->conv != 'X' && f->conv != 'p') {
        if ((int)hi < 0) {
            value = -value;
            hi = (unsigned int)(value >> 32);
            lo = (unsigned int)value;
            neg = 1;
        }
    }
    n = 0;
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
