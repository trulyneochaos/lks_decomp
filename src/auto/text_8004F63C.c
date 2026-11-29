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

extern int fn_8014D178(void *);
#pragma optimize tailrecursion on
extern void fn_8014D16C(void *, int);
void fn_8004F63C(Unk8004B4C4 *self, short value)
{
    fn_8014D16C(self->unk_10, value);
}

int fn_8004F648(Unk8004B4C4 *self)
{
    return fn_8014D178(self->unk_10);
}
