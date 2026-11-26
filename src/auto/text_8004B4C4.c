// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8004B4C4 {
    unsigned char pad_00[0x10];
    void *unk_10;
    unsigned char pad_14[0x3BC - 0x14];
    int *unk_3BC;
    unsigned char pad_3C0[0x4C8 - 0x3C0];
    unsigned char unk_4C8;
} Unk8004B4C4;

extern int fn_8014CF6C(void *);
int fn_8004B4C4(Unk8004B4C4 *self)
{
    return *self->unk_3BC > 0;
}

unsigned char fn_8004B4DC(Unk8004B4C4 *self)
{
    return self->unk_4C8;
}

int fn_8004B4E4(Unk8004B4C4 *self)
{
    return *self->unk_3BC < 24;
}

int fn_8004B504(Unk8004B4C4 *self)
{
    return fn_8014CF6C(self->unk_10);
}

