// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_800A1EC0(const unsigned char* data)
{
    return *data;
}

int fn_800A1EC8(unsigned char *p)
{
    if (*p != 0)
        return *(int *)(p + 0xc);
    return 0;
}

int fn_800A1EE4(char *p)
{
    int n = *(int *)(*(int *)(p + 0xc) + 0x24);

    if (n < 0)
        return 0;
    return *(int *)(*(int *)(p + 0x10) + 0xf0) + n * 0x30;
}

