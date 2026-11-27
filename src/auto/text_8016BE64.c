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
    unsigned char pad_3F0[0x4C8 - 0x3F0];
    unsigned char unk_4C8;
} Unk8004B4C4;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80164BA0(void *, unsigned short);
void fn_8016BE64(Unk8004B4C4 *self, unsigned short value)
{
    if (self->unk_10 == 0) {
        return;
    }
    fn_80164BA0(self->unk_10, value);
}
