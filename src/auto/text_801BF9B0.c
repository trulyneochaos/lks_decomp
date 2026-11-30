// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557938;
void fn_801BF9B0(int arg0) {
    lbl_80557938 = arg0;
}

void fn_801BF9B8(char *p, unsigned int idx)
{
    *(unsigned char *)(p + 0x10) |= (unsigned char)(1 << idx);
}

int fn_801BF9D4(char *p, unsigned int idx)
{
    return (*(unsigned char *)(p + 0x10) >> idx) & 1;
}

int fn_801BF9E4(char *p)
{
    return *(int *)(p + 0x3ec);
}

char *fn_801BF9EC(char *p)
{
    return p + 0x2a4;
}

