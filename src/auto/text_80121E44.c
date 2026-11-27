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

extern void fn_800EBDF8(void*, unsigned char);
extern int lbl_80557770[2];
void fn_80121E44(void* object) {
    fn_800EBDF8(object, 0);
}

void fn_80121E4C(void) {
    int count = lbl_80557770[1];
    if (count > 0) {
        lbl_80557770[1] = count - 1;
    }
}

void fn_80121E68(Unk8004B4C4 *self, float value)
{
    *(float *)((char *)self + 0x378) = value;
}

