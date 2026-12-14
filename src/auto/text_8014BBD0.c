// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S8014BBD0 {
    short a;
    float b;
    unsigned char c;
    unsigned char d;
} S8014BBD0;

void fn_8014BBD0(volatile char *dst, const volatile char *src)
{
    short s = *(const volatile short *)src;
    float f = *(const volatile float *)(src + 4);
    char b8 = src[8];
    char b9 = src[9];

    *(volatile short *)dst = s;
    *(volatile float *)(dst + 4) = f;
    dst[8] = b8;
    dst[9] = b9;
}
