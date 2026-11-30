// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
char *fn_80242864(char *p, unsigned int id)
{
    unsigned int count = **(unsigned int **)(p + 0x24);
    char *e = p;
    unsigned int i;

    for (i = 0; i < count; i++) {
        if (id == *(unsigned int *)(e + 0x28))
            return p + i * 0x18 + 0x28;
        e += 0x18;
    }
    return 0;
}
#pragma optimize_for_size reset
char *fn_802428B0(char *p, unsigned int id)
{
    int i;

    for (i = 0; i < 0x12c; i++) {
        char *e = *(char **)(p + 0x24) + i * 0xc;
        if (id == *(unsigned short *)(e + 0x20))
            return e + 0x20;
    }
    return 0;
}
#pragma optimize_for_size reset
char *fn_802428F8(char *p, unsigned int idx)
{
    if (idx >= 0x12c)
        return 0;
    return *(char **)(p + 0x24) + idx * 0xc + 0x20;
}

#pragma optimize_for_size on
int fn_8024291C(int unused, char *p)
{
    char *s = *(char **)(p + 8);
    int n = 0;

    while (*s) {
        if (*s == '\n')
            n++;
        s++;
    }
    return n + 1;
}
#pragma optimize_for_size reset
