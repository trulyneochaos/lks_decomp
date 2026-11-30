// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char b[4];
} B4;

void fn_8022856C(unsigned char* dst, char* self, unsigned int index, unsigned char* src)
{
    unsigned char c3;
    unsigned char c2;
    unsigned char c1;
    unsigned char c0;

    if (*(unsigned char*)(self + 0x104) == 0) {
        c0 = src[0];
        c1 = src[1];
        c2 = src[2];
        c3 = src[3];
        dst[0] = c0;
        dst[1] = c1;
        dst[2] = c2;
        dst[3] = c3;
        return;
    }
    dst[0] = *(unsigned char*)(self + index * 4 + 0x120);
    dst[1] = *(unsigned char*)(self + index * 4 + 0x121);
    dst[2] = *(unsigned char*)(self + index * 4 + 0x122);
    dst[3] = *(unsigned char*)(self + index * 4 + 0x123);
}

void fn_802285C8(unsigned char* dst, char* self, int a, unsigned int b, unsigned char* src)
{
    unsigned char c3;
    unsigned char c2;
    unsigned char c1;
    unsigned char c0;

    if (*(unsigned char*)(self + 0x104) == 0) {
        c0 = src[0];
        c1 = src[1];
        c2 = src[2];
        c3 = src[3];
        dst[0] = c0;
        dst[1] = c1;
        dst[2] = c2;
        dst[3] = c3;
        return;
    }
    dst[0] = *(unsigned char*)(self + a * 0xc + b * 4 + 0x108);
    dst[1] = *(unsigned char*)(self + a * 0xc + b * 4 + 0x109);
    dst[2] = *(unsigned char*)(self + a * 0xc + b * 4 + 0x10a);
    dst[3] = *(unsigned char*)(self + a * 0xc + b * 4 + 0x10b);
}

