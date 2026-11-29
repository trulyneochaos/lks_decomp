// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S8014BBD0 {
    short a;
    float b;
    unsigned char c;
    unsigned char d;
} S8014BBD0;

void fn_8014BBD0(char *dst, char *src)
{
    *(short *)dst = *(short *)src;
    *(float *)(dst + 4) = *(float *)(src + 4);
    dst[8] = src[8];
    dst[9] = src[9];
}
