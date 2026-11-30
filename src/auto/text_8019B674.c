// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A49B0[];
extern char lbl_8046FBE9[];

void fn_8019B674(void)
{
}

void fn_8019B678(void **p)
{
    p[1] = 0;
    p[0] = lbl_804A49B0;
    p[2] = 0;
    p[0x24a] = 0;
    p[3] = 0;
}

void *fn_8019B69C(char *p, int index)
{
    if (index >= 0x246)
        return lbl_8046FBE9;
    if ((unsigned int)index >= *(unsigned int *)(p + 0xc))
        return lbl_8046FBE9 + 0x11;
    return *(void **)(p + index * 4 + 0x10);
}

