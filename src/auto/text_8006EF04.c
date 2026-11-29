// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8006EF04(char *p, unsigned int i)
{
    if (i >= 0x20) {
        return 0;
    }
    return *(char **)(p + 4) + i * 0xec;
}
