typedef struct Unk800FC700 {
    unsigned char pad_00[0x2C];
    float unk_2C;
    float unk_30;
    float unk_34;
} Unk800FC700;

extern unsigned char lbl_804D846C[];
extern float lbl_8055D5B0;
extern float lbl_8055D5B4;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802AFBA0(float* src, float* dst) {
    dst[0] = src[8];
    dst[1] = src[9];
    dst[2] = src[10];
}

void fn_802AFBBC(Unk800FC700* a, const float* b) {
    a->unk_2C = b[0];
    a->unk_30 = b[1];
    a->unk_34 = b[2];
}

void fn_802AFC30(char *p, float v)
{
    *(float *)(p + 0x134) = v;
}

