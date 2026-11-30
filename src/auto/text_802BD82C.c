// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_802BD82C(char *p, int i)
{
    if (i < 0 || (int)*(unsigned short *)(p + 0xaa0) <= i) {
        return 0;
    }
    return p + i * 16;
}
