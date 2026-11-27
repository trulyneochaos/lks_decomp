typedef struct Unk8004B4C4 {
    unsigned char pad_00[0x10];
    void *unk_10;
    unsigned char pad_14[0x3BC - 0x14];
    int *unk_3BC;
    unsigned char pad_3C0[0x3E8 - 0x3C0];
    struct Unk8005148C {
        unsigned char bytes[4];
    } unk_3E8;
    float unk_3EC;
    unsigned char pad_3F0[0x404 - 0x3F0];
    unsigned char unk_404;
    unsigned char pad_405[0x4C4 - 0x405];
    struct Unk8005148C *unk_4C4;
    unsigned char unk_4C8;
} Unk8004B4C4;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800505C8(void *);
int fn_8011D54C(Unk8004B4C4 *self)
{
    if (self->unk_10 != 0) {
        return fn_800505C8(self->unk_10);
    }
    return 0;
}
