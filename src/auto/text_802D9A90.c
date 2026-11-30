// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557BD4;

#pragma optimize_for_size on
extern unsigned long lbl_80557BD4;
#pragma optimize_for_size on
void fn_802D9A90(char *a, unsigned int b)
{
    char *p;

    if (b == 0xffffffffu)
        return;
    p = a + b * 0xcc;
    *(unsigned char *)(p + 8) = 0;
    *(unsigned char *)(p + 9) = 0;
    lbl_80557BD4--;
}
void fn_802D9AC0(char *a, unsigned char b, int c)
{
    if (c != 0)
        *(unsigned char *)(a + 0x6604) |= b;
    else
        *(unsigned char *)(a + 0x6604) = *(unsigned char *)(a + 0x6604) & ~b;
}

