// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short *fn_8014DCDC(void *, int);
int fn_8014E118(void *p, int i, short *out)
{
    short *e = fn_8014DCDC(p, i);
    if (e != 0) {
        ((char *)out)[2] = 0;
        if (e[0] == -1)
            ((char *)out)[2] = 1;
        else if (e[0] == -2)
            ((char *)out)[2] = 2;
        out[0] = e[1];
        return 1;
    }
    return 0;
}
