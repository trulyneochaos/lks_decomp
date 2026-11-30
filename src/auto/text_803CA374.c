// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *memchr(const void *s, int c, unsigned long n) {
    const unsigned char *p = (const unsigned char *)s - 1;
    unsigned char ch = (unsigned char)c;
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

