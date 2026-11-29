// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

short *fn_8016CF6C(char *p, unsigned int i)
{
    if (i >= 0x200)
        return 0;
    {
        short *r = (short *)(p + 8) + i;
        if (fn_8016C2D4(r) != 0)
            return r;
    }
    return 0;
}
