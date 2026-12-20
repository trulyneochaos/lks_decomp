extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A8EA0[];
extern float lbl_8055CED8;
extern float lbl_8055CEDC;

typedef struct {
    float a0, a1, a2, a3, a4, a5, a6, a7;
} Unk74;

typedef struct {
    void *vtbl;
    float f4, f8, fc;
    float f10, f14;
    int i18, i1c;
    float f20, f24;
    int i28, i2c;
    float f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68;
    Unk74 u[8];
    Unk74 p[8];
} SpawnThing;
void fn_8027943C(char *self)
{
    float zero = 0.0f;
    float one = 1.0f;
    int i;

    *(void **)self = lbl_804A8EA0;
    *(float *)(self + 0x6c) = one;
    *(float *)(self + 0x70) = one;
    *(float *)(self + 0x74) = zero;
    *(float *)(self + 0x78) = zero;
    *(float *)(self + 0x7c) = zero;
    *(float *)(self + 0x80) = zero;
    for (i = 0; i < 8; i++) {
        *(float *)(self + 0x84 + i * 24) = one;
        *(float *)(self + 0x88 + i * 24) = one;
        *(float *)(self + 0x8c + i * 24) = zero;
        *(float *)(self + 0x90 + i * 24) = zero;
        *(float *)(self + 0x94 + i * 24) = zero;
        *(float *)(self + 0x98 + i * 24) = zero;
    }
    for (i = 0; i < 8; i++) {
        *(float *)(self + 0xcc + i * 24) = one;
        *(float *)(self + 0xd0 + i * 24) = one;
        *(float *)(self + 0xd4 + i * 24) = zero;
        *(float *)(self + 0xd8 + i * 24) = zero;
        *(float *)(self + 0xdc + i * 24) = zero;
        *(float *)(self + 0xe0 + i * 24) = zero;
    }
    *(float *)(self + 0xc) = zero;
    *(int *)(self + 0xcc) = -1;
    *(float *)(self + 0x10) = zero;
    *(float *)(self + 0x14) = zero;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x1c) = 1;
    *(float *)(self + 0x20) = one;
    *(float *)(self + 0x24) = zero;
    *(int *)(self + 0x28) = 0;
    *(int *)(self + 0x2c) = 0;
    *(float *)(self + 0x30) = zero;
    *(float *)(self + 0x34) = zero;
    *(float *)(self + 0x38) = zero;
    *(float *)(self + 0x3c) = one;
    *(float *)(self + 0x4c) = zero;
    *(float *)(self + 0x5c) = zero;
    *(float *)(self + 0x40) = one;
    *(float *)(self + 0x50) = zero;
    *(float *)(self + 0x60) = zero;
    *(float *)(self + 0x44) = one;
    *(float *)(self + 0x54) = zero;
    *(float *)(self + 0x64) = zero;
    *(float *)(self + 0x48) = one;
    *(float *)(self + 0x58) = zero;
    *(float *)(self + 0x68) = zero;
    *(float *)(self + 0x6c) = one;
    *(float *)(self + 0x70) = one;
    *(float *)(self + 0x74) = zero;
    *(float *)(self + 0x78) = zero;
    *(float *)(self + 0x7c) = zero;
    *(float *)(self + 0x80) = zero;
    *(float *)(self + 0x84) = one;
    *(float *)(self + 0x88) = one;
    *(float *)(self + 0x8c) = zero;
    *(float *)(self + 0x90) = zero;
    *(float *)(self + 0x94) = zero;
    *(float *)(self + 0x98) = zero;
    *(float *)(self + 0x9c) = one;
    *(float *)(self + 0xa0) = one;
    *(float *)(self + 0xa4) = zero;
    *(float *)(self + 0xa8) = zero;
    *(float *)(self + 0xac) = zero;
    *(float *)(self + 0xb0) = zero;
    *(float *)(self + 0xb4) = one;
    *(float *)(self + 0xb8) = one;
    *(float *)(self + 0xbc) = zero;
    *(float *)(self + 0xc0) = zero;
    *(float *)(self + 0xc4) = zero;
    *(float *)(self + 0xc8) = zero;
}

void fn_80279730(float *p)
{
    float zero = 0.0f;
    float one = 1.0f;

    p[3] = zero;
    p[1] = one;
    p[2] = one;
    p[4] = zero;
    p[5] = zero;
    *(int *)(p + 6) = 0;
    *(int *)(p + 7) = 1;
    p[8] = one;
    p[9] = zero;
    *(int *)(p + 10) = 0;
    *(int *)(p + 11) = 0;
    p[12] = zero;
    p[13] = zero;
    p[14] = zero;
    p[15] = one;
    p[19] = zero;
    p[23] = zero;
    p[16] = one;
    p[20] = zero;
    p[24] = zero;
    p[17] = one;
    p[21] = zero;
    p[25] = zero;
    p[18] = one;
    p[22] = zero;
    p[26] = zero;
    p[27] = one;
    p[28] = one;
    p[29] = zero;
    p[30] = zero;
    p[31] = zero;
    p[32] = zero;
    p[33] = one;
    p[34] = one;
    p[35] = zero;
    p[36] = zero;
    p[37] = zero;
    p[38] = zero;
    p[39] = one;
    p[40] = one;
    p[41] = zero;
    p[42] = zero;
    p[43] = zero;
    p[44] = zero;
    p[45] = one;
    p[46] = one;
    p[47] = zero;
    p[48] = zero;
    p[49] = zero;
    p[50] = zero;
}

}
