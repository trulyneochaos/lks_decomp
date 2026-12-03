// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80207BE8(char *self)
{
    char *p = *(char **)(self + 8);

    return *(unsigned short *)(p + 0x12) << 10;
}

#pragma global_optimizer off
int fn_80207BF8(char *self)
{
    unsigned char *p = *(unsigned char **)(self + 8);
    int mode = p[5];
    int ok;

    if (p[5] == 1)
        return (int)(p + 0x40);
    switch (mode) {
    case 7: case 8: case 9: case 10: case 11: case 12:
        ok = 1;
        break;
    default:
        ok = 0;
        break;
    }
    if (ok)
        return *(int *)(p + 0x4c);
    return 0;
}
#pragma global_optimizer reset
int fn_80207C48(char *self)
{
    char *p = *(char **)(self + 8);
    unsigned char b = p[5];

    if (b == 2)
        return (int)(p + 0x40);
    return 0;
}

int fn_80207C68(char *self)
{
    char *p = *(char **)(self + 8);

    return *(int *)(p + 0x2c);
}

extern char lbl_804DF314[];
void *fn_80207C74(void)
{
    return lbl_804DF314;
}

