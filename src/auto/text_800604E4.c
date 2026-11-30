// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const short lbl_8055AA38;
#pragma global_optimizer off
void fn_800604E4(char *p)
{
    int i;
    int j;

    for (i = 0; i < 8; i++) {
        *(unsigned char *)(p + 0x100 + i) = 0;
        for (j = 0; j < 0x10; j++)
            ((short *)(p + i * 0x20))[j] = lbl_8055AA38;
    }
}
#pragma global_optimizer off
#pragma optimize_for_size on
short fn_8006052C(char *p, int i)
{
    if (i < 0 || i >= 8)
        return lbl_8055AA38;
    return *(short *)(p + (i << 5));
}
