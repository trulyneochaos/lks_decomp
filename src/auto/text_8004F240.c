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

extern int fn_8014D0B8(void *);
extern int fn_8014CFC0(void *);
extern int fn_8014D014(void *);
int fn_8004F240(Unk8004B4C4 *self, int index)
{
    if (index == 0)
        return fn_8014CFC0(self->unk_10);
    if (index == 1)
        return fn_8014D014(self->unk_10);
    return 0;
}

int fn_8004F268(Unk8004B4C4 *self)
{
    return fn_8014D0B8(self->unk_10);
}
