// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80246608(void *a, void *b, int c);
int fn_802449D0(unsigned char *p, int x)
{
    int r;
    if (*(unsigned short *)(p + 4) == 0xffff) return 0;
    if (*(unsigned short *)(p + 4) == 0xfffe) return 0;
    if ((p[0x44] >> 6) & 1) r = fn_80246608(p + 8, p + 0x44, x);
    else r = 1;
    p[6] = 1;
    return r;
}
