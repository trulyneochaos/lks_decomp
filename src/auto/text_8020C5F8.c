// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020C5F8(void)
{
}

int fn_8020C5FC(unsigned char *p, int i)
{
    if (*(int *)(p + 4) != 0 && i < p[0])
        return *(int *)(p + 4) + i * 0x14;
    return 0;
}

