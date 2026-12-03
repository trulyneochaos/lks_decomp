// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk800FC700 {
    unsigned char pad_00[0x2C];
    float unk_2C;
    float unk_30;
    float unk_34;
} Unk800FC700;

void fn_800FC6B4(char *p, int a, int b)
{
    *(int *)(p + 0x10) = a;
    *(int *)(p + 0x40) = b;
}

void fn_800FC6C0(char *p, int value)
{
    *(int *)(p + 0x44) = value;
}

void fn_800FC6C8(float *dst, const float *src)
{
    dst[5] = src[0];
    dst[6] = src[1];
    dst[7] = src[2];
}

void fn_800FC6E4(float *dst, const float *src)
{
    dst[8] = src[0];
    dst[9] = src[1];
    dst[10] = src[2];
}

void fn_800FC700(Unk800FC700* a, const float* b) {
    a->unk_2C = b[0];
    a->unk_30 = b[1];
    a->unk_34 = b[2];
}
