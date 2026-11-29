// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_801AD368(char *p, unsigned int i)
{
    if (i >= 0x60) {
        return 0;
    }
    return *(unsigned char *)(p + i * 8 + 4) & 1;
}
