// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804998A0[];
int fn_800A3B90(char *p)
{
    return **(int **)(p + 0x2c0);
}

int fn_800A3B9C(char *p, int i)
{
    char *e = *(char **)(p + 4) + i * 0x54;

    if (*(int *)(e + 8) == 0)
        return 0;
    e = *(char **)(e + 4);
    if (e != 0)
        return *(int *)(e + 0x28);
    return 0;
}

int fn_800A3BD8(char *p, int i, int j)
{
    char *e = *(char **)(p + 4) + i * 0x54;
    char *r;

    if (*(int *)(e + 4) != 0)
        r = *(char **)(e + 0xc);
    else
        r = 0;
    return (int)(r + j * 0xa0);
}

void fn_800A3C08(char *p)
{
    *(char **)(p + 0) = lbl_804998A0;
    *(int *)(p + 4) = -1;
    *(int *)(p + 8) = 0;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0x1c) = 0;
}

