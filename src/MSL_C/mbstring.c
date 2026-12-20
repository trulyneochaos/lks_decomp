#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char _current_locale[];

void mbtowc(void *a, void *b, void *c)
{
    (*(void (**)(void *, void *, void *))(*(char **)(_current_locale + 0x38) + 0x20))(a, b, c);
}

int __mbtowc_noconv(unsigned short *out, char *src, int flag)
{
    if (src == 0)
        return 0;
    if (flag == 0)
        return -1;
    if (out != 0)
        *out = *(unsigned char *)src;
    if (*src == 0)
        return 0;
    return 1;
}

int __wctomb_noconv(unsigned char *p, unsigned char v)
{
    if (p == 0)
        return 0;
    *p = v;
    return 1;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
