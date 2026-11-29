// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8004F93C(void)
{
    short *p = (short *)fn_8004F1F4();
    if (p && p[5] > 0) {
        return 1 << (p[5] - 1);
    }
    return 0;
}
