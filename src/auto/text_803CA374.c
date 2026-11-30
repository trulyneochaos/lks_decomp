// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *memchr(const void *s, int c, unsigned long n) {
    unsigned char ch = (unsigned char)c;
    const unsigned char *p = (const unsigned char *)s - 1;
    n++;
    while (--n) {
        if (*++p == ch) return (void *)p;
    }
    return 0;
}

void *fn_803CA3A0(const void *s, int c, unsigned long n) {
    const unsigned char *p = (const unsigned char *)s + n;
    unsigned char ch = (unsigned char)c;
    n++;
    while (--n) {
        if (*--p == ch) return (void *)p;
    }
    return 0;
}

int fn_803CA3CC(const void *a, const void *b, unsigned long n) {
    const unsigned char *p1 = (const unsigned char *)a - 1;
    const unsigned char *p2 = (const unsigned char *)b - 1;
    n++;
    while (--n) {
        if (*++p1 != *++p2) return (*p1 < *p2) ? -1 : 1;
    }
    return 0;
}

