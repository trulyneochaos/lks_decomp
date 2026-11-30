// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804C82E8[];

typedef struct {
    char pad[0x20];
    int (*fn)(void);
} Vt803CA170;

void fn_803CA170(void *a, void *b, void *c)
{
    (*(void (**)(void *, void *, void *))(*(char **)(lbl_804C82E8 + 0x38) + 0x20))(a, b, c);
}

int fn_803CA188(unsigned short *out, char *src, int flag)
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

int fn_803CA1D4(unsigned char *p, unsigned char v)
{
    if (p == 0)
        return 0;
    *p = v;
    return 1;
}

