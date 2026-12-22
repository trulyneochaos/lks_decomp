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

extern char *strncpy(char *, const char *, unsigned long);

static inline int wctomb(char *pSrc, unsigned short wchar)
{
    return (*(int (**)(char *, unsigned short))(*(char **)(_current_locale + 0x38) + 0x24))(pSrc, wchar);
}

unsigned long wcstombs(char *pSrc, const unsigned short *pwcs, unsigned long n)
{
    int chars_written = 0;
    int result;
    char temp[3];
    const unsigned short *source;

    if (!pSrc || !pwcs) {
        return 0;
    }

    source = pwcs;

    while (chars_written <= n) {
        if (!*source) {
            *(pSrc + chars_written) = '\0';
            break;
        } else {
            result = wctomb(temp, *source++);

            if ((chars_written + result) <= n) {
                strncpy(pSrc + chars_written, temp, result);
                chars_written += result;
            } else {
                break;
            }
        }
    }

    return chars_written;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
