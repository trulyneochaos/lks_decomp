// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014F3F8(unsigned char *p)
{
    if (*(int *)(p + 4) == 0)
        return;
    if (p[0x40] == 0)
        return;
    p[0x40] = 0;
}
