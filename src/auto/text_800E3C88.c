// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int unk_0x0;
    unsigned int unk_0x4;
    unsigned int unk_0x8;
    unsigned int unk_0xC;
    unsigned int unk_0x10;
    unsigned int unk_0x14;
    unsigned int unk_0x18;
    float unk_0x1C;
    unsigned int unk_0x20;
} Unk_800E3C88;

#pragma scheduling off
void fn_800E3C88(unsigned int* dst, const volatile unsigned int* src)
{
    register unsigned int v8;
    float v7;
    register unsigned int v6;
    register unsigned int v5;
    register unsigned int v4;
    register unsigned int v3;
    register unsigned int v2;
    register unsigned int v1;
    register unsigned int v0;
    v0 = src[0];
    v1 = src[1];
    v2 = src[2];
    v3 = src[3];
    v4 = src[4];
    v5 = src[5];
    v6 = src[6];
    v7 = ((const volatile float*)src)[7];
    v8 = src[8];

    dst[0] = v0;
    dst[1] = v1;
    dst[2] = v2;
    dst[3] = v3;
    dst[4] = v4;
    dst[5] = v5;
    dst[6] = v6;
    ((float*)dst)[7] = v7;
    dst[8] = v8;
}
#pragma scheduling reset
