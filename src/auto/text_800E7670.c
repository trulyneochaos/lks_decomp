// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk800E7670Sub {
    unsigned char f0;
    unsigned char f1;
    unsigned char f2[2];
    unsigned int f4;
    unsigned int f8;
    int fC;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
} Unk800E7670Sub;

typedef struct Unk800E7670 {
    unsigned int unk0[0x13];
    unsigned int unk4C;
    unsigned char f50;
    unsigned char f51;
    unsigned char f52[2];
    unsigned int f54;
    unsigned int f58;
    int f5C;
    unsigned int f60;
    unsigned int f64;
    unsigned int f68;
    float f6C;
    float f70;
    float f74;
    unsigned int f78;
    unsigned char f7C[0x40];
} Unk800E7670;

void fn_800E7670(unsigned char *self)
{
    unsigned int i;

    for (i = 0; i < 2; i++) {
        unsigned char *p = &self[0x50 + i * 0x34];

        p[0] = 0;
        p[1] = 0;
        *(unsigned int *)(p + 0x4) = 0;
        *(unsigned int *)(p + 0x18) = 0;
        *(int *)(p + 0xC) = -1;
        *(unsigned int *)(p + 0x8) = 0;
        *(unsigned int *)(p + 0x10) = 0;
        *(unsigned int *)(p + 0x14) = 0;
    }
    *(float *)(self + 0x3C) = 0.0f;
    *(float *)(self + 0x40) = 0.0f;
    *(float *)(self + 0x44) = 0.0f;
    *(unsigned int *)(self + 0x34) = 1;
    self[0xB8] = 0xFF;
}
