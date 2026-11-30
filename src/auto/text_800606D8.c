// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const short lbl_8055AA38;
void fn_80060784(char *a, unsigned char b, int c)
{
    if (c != 0)
        *(unsigned char *)(a + 2) |= b;
    else
        *(unsigned char *)(a + 2) = *(unsigned char *)(a + 2) & ~b;
}

int fn_800607AC(char *a, unsigned int b)
{
    return (b & *(unsigned char *)(a + 2)) != 0;
}
