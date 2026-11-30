// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_8014DF4C(char *p) {
    short g = lbl_8055AA38;
    short v = *(short *)(*(char **)(p + 0xe8) + 0x130);
    return v < g;
}

int fn_8014DF94(char *p)
{
    return *(short *)(*(char **)(p + 0xe8) + 0x13c) > lbl_8055AA38;
}

int fn_8014DFF4(void *self)
{
    short v = *(short *)(*(char **)((char *)self + 0xe8) + 0x15a);
    return lbl_8055AA38 > v;
}

