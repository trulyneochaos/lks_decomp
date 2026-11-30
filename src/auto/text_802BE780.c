// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557B70;
void fn_802BE780(void)
{
    lbl_80557B70 = 0;
}

unsigned long fn_802BE78C(void)
{
    return lbl_80557B70;
}

#pragma optimize_for_size on
extern const short lbl_8055AA38;

void fn_802BE794(int *p)
{
    int i;

    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    for (i = 0; i < 0x200; i++)
        p[i + 3] = 0;
}
#pragma optimize_for_size on
void fn_802BE7C4(char *p)
{
    int *q;
    short v;

    q = (int *)(p + 0x18);
    do {
        q[0] = 0;
        q[1] = 0;
        q += 2;
    } while (q < (int *)(p + 0x28));
    v = lbl_8055AA38;
    *(char *)(p + 0x14) = -1;
    *(short *)(p + 0x12) = -1;
    *(short *)(p + 0x16) = -1;
    *(short *)(p + 0x3c) = v;
    *(int *)(p + 0x44) = 0;
    *(short *)(p + 0x3e) = -1;
    *(int *)(p + 0x28) = 0;
    *(short *)(p + 0x34) = -1;
    *(int *)(p + 0x30) = 0;
    *(int *)(p + 0x38) = 0;
    *(int *)(p + 0x2c) = 0;
}
