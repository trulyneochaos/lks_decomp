// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

extern unsigned int lbl_804D6F38[4];

int fn_80060FD0(unsigned int *p)
{
    unsigned int v = *p;
    if (v & 2)
        return 1;
    if (v & 4)
        return 1;
    if (v & 8)
        return 1;
    if (v & 0x100)
        return 1;
    if (v & 0x200)
        return 1;
    if (v & 0x400)
        return 1;
    return (v >> 11) & 1;
}

void fn_8006103C(int a, int b)
{
    if (a != 0)
        return;
    if (b == 0)
        goto zero;
    if (b >= 0)
        return;
    if (b >= -3)
        goto minus;
    return;
zero:
    *((unsigned char*)lbl_804D6F38 + 8) = 2;
    return;
minus:
    *((unsigned char*)lbl_804D6F38 + 8) = 0;
}
