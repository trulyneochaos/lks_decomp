// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct RGBA {
    unsigned char r, g, b, a;
} RGBA;


unsigned short GXGetTexObjWidth(unsigned int *p);
unsigned short GXGetTexObjHeight(int *p);
void fn_800A9BF4(char *self, unsigned int idx)
{
    if (idx < 2) {
        float w, h;
        w = (float)GXGetTexObjWidth((unsigned int *)idx);
        h = (float)GXGetTexObjHeight((int *)idx);
        *(float *)(self + 0x30) = 0.5f * (*(float *)(self + 0x2c) * (w - 176.0f));
        *(float *)(self + 0x34) = 0.5f * (*(float *)(self + 0x2c) * (h - 176.0f));
        *(int *)(self + 0x50) = 4;
    }
    *(float *)(self + 0x2c) = 1.0f;
    *(float *)(self + 0x4c) = 0.0f;
    *(int *)(self + 0x38) = 1;
    *(int *)(self + 0x40) = idx + 0x78;
    *(int *)(self + 0x3c) = 0xff;
    *(int *)(self + 0x44) = 0xd935;
    *(int *)(self + 0x48) = 0xec9c;
    *(int *)(self + 0x3c) = 0xff000000;
    *(int *)(self + 0x44) = 0xd935;
    *(int *)(self + 0x48) = 0xec9c;
}
