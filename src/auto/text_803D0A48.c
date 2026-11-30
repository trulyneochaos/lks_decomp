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
    dst--;
    src--;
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

int fn_803D0AA8(unsigned short *a, unsigned short *b)
{
    unsigned int x, y;
    a--;
    b--;
    do {
        x = *++a;
        y = *++b;
        if (x != y) return x - y;
    } while (x != 0);
    return 0;
}

int fn_803D0ADC(unsigned int *p, int v)
{
    unsigned int f;
    if (p == 0) return 0;
    f = p[1];
    if (((f >> 22) & 7) == 0) return 0;
    switch ((f >> 20) & 3) {
    case 0:
        if (v > 0) {
            p[1] = (f & 0xffcfffff) | 0x200000;
        } else if (v < 0) {
            p[1] = (f & 0xffcfffff) | 0x100000;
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

