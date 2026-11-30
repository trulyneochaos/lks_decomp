// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int w0;
    unsigned int pad:7;
    unsigned int a:3;
    unsigned int b:2;
    unsigned int rest:20;
} S0ADC;

int fn_803D0A48(unsigned short *s)
{
    unsigned short *p = s - 1;
    int n = -1;
    do {
        p++;
        n++;
    } while (*p != 0);
    return n;
}

void fn_803D0A64(unsigned short *dst, unsigned short *src, int n)
{
    src--;
    dst--;
    n++;
    while (--n != 0) {
        unsigned short c = *++src;
        *++dst = c;
        if (c == 0) {
            while (--n != 0) {
                *++dst = 0;
            }
            return;
        }
    }
}

#pragma optimize_for_size on
int fn_803D0AA8(unsigned short *a, unsigned short *b)
{
    unsigned int y, x;
    a--;
    b--;
    while ((x = *++a) == (y = *++b)) {
        if (x == 0) return 0;
    }
    return x - y;
}
#pragma optimize_for_size reset
int fn_803D0ADC(S0ADC *p, int v)
{
    int c;
    if (p == 0) return 0;
    if (p->a == 0) return 0;
    c = p->b;
    switch (c) {
    case 0:
        if (v > 0) {
            p->b = 2;
        } else if (v < 0) {
            p->b = 1;
        }
        break;
    case 1:
        v = -1;
        break;
    case 2:
        v = 1;
        break;
    }
    return v;
}

