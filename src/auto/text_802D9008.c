// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
void __destroy_arr(void *, void *, int, int);
void fn_802D8FC8(void);
void *fn_802D9008(void *p, int f)
{
    if (p != 0) {
        __destroy_arr((char *)p + 0x14, fn_802D8FC8, 0x3c, 3);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
