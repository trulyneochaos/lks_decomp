// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803DED04(int, int, int);
int fn_802725B0(int *out, int a, int b)
{
    int r;

    if (a == 0 || b == 0) {
        *out = 0;
        return 0;
    }
    r = fn_803DED04(a, b, 0);
    *out = r;
    return (unsigned int)(-r | r) >> 31;
}
