// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E1120[];
void *fn_802D89BC(void)
{
    return lbl_804E1120;
}

void fn_802D89C8(unsigned char *p)
{
    int i;

    *(unsigned int *)(p + 0x78) = 0;
    for (i = 0; i < 0x1e; i++) {
        ((unsigned int *)p)[i] = 0;
    }
    *(float *)(p + 0x7c) = 0.0f;
    *(float *)(p + 0x80) = 1.0f;
    *(unsigned short *)(p + 0x84) = 0;
}

void fn_802D8A60(unsigned char *p)
{
    *(unsigned int *)(p + 0x78) = 1;
}
