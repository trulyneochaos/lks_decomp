// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct RGBA {
    unsigned char r, g, b, a;
} RGBA;

typedef union Rgb24 {
    unsigned char b[4];
    unsigned int w;
} Rgb24;


unsigned short GXGetTexObjWidth(unsigned int *p);
unsigned short GXGetTexObjHeight(int *p);
typedef unsigned char u8;
void fn_800A9BF4(char *self, unsigned int idx)
{
    u8 rgb[4];
    u8 c2[4];
    u8 c3[4];
    int n;

    n = idx + 0x78;
    *(float *)(self + 0x2c) = 1.0f;
    *(int *)(self + 0x38) = 1;
    rgb[0] = 0xff;
    rgb[1] = 0xff;
    rgb[2] = 0xff;
    rgb[3] = 0;
    *(char **)(self + 0x3c) = (char *)rgb;
    c2[0] = 0x35;
    c2[1] = 0xd9;
    c2[2] = 0xff;
    c2[3] = 0;
    *(char **)(self + 0x44) = (char *)c2;
    c3[0] = 0x9c;
    c3[1] = 0xec;
    c3[2] = 0xff;
    c3[3] = 0;
    *(char **)(self + 0x48) = (char *)c3;
    (void)(*(int *)c2);
    *(float *)(self + 0x4c) = 0.0f;
    *(int *)(self + 0x40) = n;
    if (n != 0) {
        float f0, f1, w, h;
        w = (float)GXGetTexObjWidth((unsigned int *)n);
        f0 = *(float *)(self + 0x2c);
        f1 = 0.5f * (w - 176.0f);
        w = f0 * f1;
        *(float *)(self + 0x30) = w;
        h = (float)GXGetTexObjHeight((int *)n);
        h = 0.5f * (h - 176.0f);
        h = f0 * h;
        *(float *)(self + 0x34) = h;
        *(int *)(self + 0x50) = 4;
    }
}
