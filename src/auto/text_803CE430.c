// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *dst, const char *src) {
    unsigned char *destb;
    const unsigned char *fromb;
    unsigned long w, align;

    fromb = (const unsigned char *)src;
    destb = (unsigned char *)dst;
    if ((align = ((int)fromb & 3)) != ((int)destb & 3)) goto bytecopy;
    if (align) {
        if (!(*destb = *fromb)) return dst;
        for (align = 3 - align; align && (*(++destb) = *(++fromb)); align--)
            ;
        if (!align) {
            ++destb;
            ++fromb;
        }
    }
    w = *(unsigned long *)fromb;
    if (!(((w - 0x01010101) & ~w) & 0x80808080)) {
        destb -= 4;
        do {
            destb += 4;
            *(unsigned long *)destb = w;
            fromb += 4;
            w = *(unsigned long *)fromb;
        } while (!(((w - 0x01010101) & ~w) & 0x80808080));
        destb += 4;
    }
bytecopy:
    if (!(*destb = *fromb)) return dst;
    do {
        *(++destb) = *(++fromb);
    } while (*destb);
    return dst;
}

void fn_803CE4F0(char *dst, const char *src, unsigned long n) {
    unsigned char *d = (unsigned char *)dst - 1;
    const unsigned char *s = (const unsigned char *)src - 1;

    n++;
    while (--n) {
        if (!(*++d = *++s)) break;
    }
    if (n) {
        while (--n) *++d = 0;
    }
}

char *fn_803CE534(char *dst, const char *src)
{
    const unsigned char *s = (const unsigned char *)src - 1;
    unsigned char *d = (unsigned char *)dst - 1;

    do { } while (*++d);
    d--;
    while ((*++d = *++s) != 0) { }
}

void fn_803CE560(char *dst, const char *src, unsigned long n) {
    unsigned char *d = (unsigned char *)dst - 1;
    const unsigned char *s = (const unsigned char *)src - 1;

    while (*++d)
        ;
    d--;
    n++;
    while (--n) {
        if (!(*++d = *++s)) {
            d--;
            break;
        }
    }
    *++d = 0;
}

int fn_803CE6C8(const char *a, const char *b, unsigned long n)
{
    const unsigned char *p1 = (const unsigned char *)a - 1;
    const unsigned char *p2 = (const unsigned char *)b - 1;
    unsigned long c1, c2;

    n++;
    while (--n) {
        c1 = *++p1;
        c2 = *++p2;
        if (c1 != c2) return c1 - c2;
        if (c1 == 0) break;
    }
    return 0;
}

char *strchr(const char *s, int c) {
    const unsigned char *p = (const unsigned char *)s - 1;
    int ch = c & 0xff;
    unsigned int t;

    while ((t = *++p) != ch) {
        if (!t) return 0;
    }
    return (char *)p;
}

char *fn_803CE738(const char *s, int ch)
{
    const unsigned char *p = (const unsigned char *)s - 1;
    unsigned long c = (unsigned char)ch;
    unsigned long x;
    const unsigned char *found = 0;

    while ((x = *++p) != 0) {
        if (x == c) found = p;
    }
    if (found) return (char *)found;
    if (c) return 0;
    return (char *)p;
}

