// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8009B520(int *p, unsigned int i)
{
    char *base;
    if ((unsigned int)p[1] <= i) return 0;
    base = (char *)p[2];
    if (base == 0) return 0;
    return base + i * 12;
}
