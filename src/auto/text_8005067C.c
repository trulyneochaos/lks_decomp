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

extern int fn_8014D6AC(void *);
extern void fn_8014D614(void *p);
float fn_8005067C(Unk8004B4C4 *self)
{
    return *(float *)((char *)self + 0x378);
}

float fn_80050684(Unk8004B4C4 *self)
{
    return *(float *)((char *)self + 0x37C);
}

void *fn_8005068C(Unk8004B4C4 *self)
{
    return (char *)self + 0x408;
}

int fn_80050694(Unk8004B4C4 *self)
{
    return fn_8014D6AC(self->unk_10);
}

void fn_8005069C(Unk8004B4C4 *self, unsigned int index)
{
    if (index >= 4) {
        return;
    }
    if (self->unk_10 == 0) {
        return;
    }
    fn_8014D614(self->unk_10);
}

