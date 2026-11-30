typedef struct Unk8004B4C4 {
    unsigned char pad_00[0x10];
    void *unk_10;
    unsigned char pad_14[0x3BC - 0x14];
    int *unk_3BC;
    unsigned char pad_3C0[0x4C8 - 0x3C0];
    unsigned char unk_4C8;
} Unk8004B4C4;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80115ACC(void)
{
}

void fn_80115AD0(Unk8004B4C4 *self, float value)
{
    *(float *)((char *)self + 0x378) = value;
}

float fn_80115AD8(Unk8004B4C4 *self)
{
    return *(float *)((char *)self + 0x378);
}

void fn_80115AE0(Unk8004B4C4 *self, float value)
{
    *(float *)((char *)self + 0x358) = value;
}

float fn_80115AE8(Unk8004B4C4 *self)
{
    return *(float *)((char *)self + 0x358);
}

void fn_80115AF0(Unk8004B4C4 *self)
{
    *(unsigned char *)((char *)self + 0x35c) = 1;
}

void fn_80115AFC(Unk8004B4C4 *self)
{
    *(unsigned char *)((char *)self + 0x35c) = 0;
}

