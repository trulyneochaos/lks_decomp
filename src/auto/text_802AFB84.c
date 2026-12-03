typedef struct Unk800FC700 {
    unsigned char pad_00[0x2C];
    float unk_2C;
    float unk_30;
    float unk_34;
} Unk800FC700;

extern unsigned char lbl_804D846C[];
extern float lbl_8055D5B0;
extern float lbl_8055D5B4;
typedef struct V3i { int x, y, z; } V3i;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802AFB84(float *dst, const float *src)
{
    dst[8] = src[0];
    dst[9] = src[1];
    dst[10] = src[2];
}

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

void fn_802AFBD8(int *dst, int *src)
{
    int a = src[0xb];
    int b = src[0xc];
    dst[1] = b;
    dst[0] = a;
    dst[2] = src[0xd];
}

void fn_802AFBF4(char *p, float a, float b, float c)
{
    if (lbl_804D846C[0x3c] != 0) {
        *(float *)(p + 0x64) = (lbl_8055D5B0 * a) / lbl_8055D5B4;
    } else {
        *(float *)(p + 0x64) = a;
    }
    *(float *)(p + 0x68) = b;
    *(float *)(p + 0x6c) = c;
}

void fn_802AFC30(char *p, float v)
{
    *(float *)(p + 0x134) = v;
}

