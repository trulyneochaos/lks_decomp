// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801BC89C(void *self, unsigned char v)
{
    *(unsigned char *)((char *)self + 0x32c4) = v;
}

void fn_801BC8A4(void *self, const float *src)
{
    float *dst = (float *)((char *)self + 0x32b4);

    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void fn_801BC8C0(void *self, unsigned char a, unsigned char b, unsigned char c,
                 unsigned char d)
{
    *(unsigned char *)((char *)self + 0x32c0) = a;
    *(unsigned char *)((char *)self + 0x32c1) = b;
    *(unsigned char *)((char *)self + 0x32c2) = c;
    *(unsigned char *)((char *)self + 0x32c3) = d;
}

