// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802DC8F0(char *a, unsigned char b, int c)
{
    if (c != 0)
        *(unsigned char *)(a + 0x14bc) |= b;
    else
        *(unsigned char *)(a + 0x14bc) = *(unsigned char *)(a + 0x14bc) & ~b;
}

#pragma optimize_for_size on
int fn_802DC918(char *a, unsigned int b)
{
    return (b & *(unsigned char *)(a + 0x14bc)) != 0;
}
