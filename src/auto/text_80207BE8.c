// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80207BE8(char *self)
{
    char *p = *(char **)(self + 8);

    return *(unsigned short *)(p + 0x12) << 10;
}

int fn_80207C68(char *self)
{
    char *p = *(char **)(self + 8);

    return *(int *)(p + 0x2c);
}
