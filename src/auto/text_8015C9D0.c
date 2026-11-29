// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_803D08C0(int);
unsigned int fn_8015C9D0(int p, unsigned int i)
{
    unsigned int r;
    if (i == 0xffffffff) {
        return 0;
    }
    r = fn_803D08C0(*(int *)(p + i * 4 + 0x2b34));
    if (r > 6) {
        r = 6;
    }
    return r;
}
