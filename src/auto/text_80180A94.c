// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80180A94(char *self)
{
    int n = *(int *)(self + 0x50);

    if (n < 0)
        return 0;
    return ((int *)(self + 0x40))[n];
}

void fn_80180AB8(char *self, unsigned char v)
{
    *(unsigned char *)(self + 0x3c) = v;
}
