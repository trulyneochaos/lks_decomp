// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int a0;
    unsigned int a1;
    unsigned int a2;
    unsigned int a3;
    unsigned int a4;
    unsigned int a5;
    unsigned int a6;
    unsigned int a7;
    unsigned int a8;
    float f;
} Blob10;

extern "C" {

int fn_803573B4(unsigned int flags)
{
    return (flags >> 2) & 1;
}

void fn_803573BC(void)
{
}

void fn_803573C0(unsigned int* dst, const unsigned int* src)
{
    register unsigned int v8;
    register unsigned int v7;
    register unsigned int v6;
    register unsigned int v5;
    register unsigned int v4;
    register unsigned int v3;
    register unsigned int v2;
    register unsigned int v1;
    register unsigned int v0;
    dst[0] = v0 = src[0];
    dst[1] = v1 = src[1];
    dst[2] = v2 = src[2];
    dst[3] = v3 = src[3];
    dst[4] = v4 = src[4];
    dst[5] = v5 = src[5];
    dst[6] = v6 = src[6];
    dst[7] = v7 = src[7];
    dst[8] = v8 = src[8];
    ((float*)dst)[9] = ((const float*)src)[9];
}

}
