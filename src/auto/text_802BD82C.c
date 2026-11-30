// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_802BD82C(char *p, int i)
{
    if (i < 0 || (int)*(unsigned short *)(p + 0xaa0) <= i) {
        return 0;
    }
    return p + i * 16;
}

#pragma optimize_for_size on
int fn_802BD854(char *p)
{
    unsigned short cap = *(unsigned short *)(p + 0xaa0);
    int idx;
    int i;

    if (cap <= *(unsigned short *)(p + 0xaa8)) {
        return -1;
    }
    idx = -1;
    i = 0;
    for (; i < cap; i++) {
        if (*(unsigned char *)(p + 0xa00 + i) == 0) {
            idx = i;
            break;
        }
    }
    if (idx >= 0) {
        *(unsigned char *)(p + 0xa00 + idx) = 1;
        *(unsigned short *)(p + 0xaa8) = *(unsigned short *)(p + 0xaa8) + 1;
    }
    return idx;
}
