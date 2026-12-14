// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int lbl_804A20E4;
extern float lbl_8055A988;

typedef struct Obj {
    /* 0x00 */ int *vtable;
    /* 0x04 */ int field_04;
    /* 0x08 */ float f08;
    /* 0x0c */ float f0c;
    /* 0x10 */ float f10;
    /* 0x14 */ float f14;
    /* 0x18 */ float f18;
    /* 0x1c */ float f1c;
    /* 0x20 */ float f20;
    /* 0x24 */ float f24;
    /* 0x28 */ float f28;
    /* 0x2c */ float f2c;
    /* 0x30 */ float f30;
    /* 0x34 */ float f34;
    /* 0x38 */ float f38;
    /* 0x3c */ float f3c;
    /* 0x40 */ u8 b40;
    /* 0x41 */ u8 b41;
    /* 0x42 */ u8 pad42[0x1f];
    /* 0x61 */ u8 b61;
    /* 0x62 */ u8 pad62[2];
    /* 0x64 */ u32 w64;
    /* 0x68 */ u32 w68;
    /* 0x6c */ u32 w6c;
    /* 0x70 */ u16 h70;
    /* 0x72 */ u8 pad72[2];
    /* 0x74 */ u32 w74;
    /* 0x78 */ u16 h78;
} Obj;

void fn_8014F25C(u8 *p)
{
    const float zero = lbl_8055A988;

    *(void **)(p + 0x0) = (void *)&lbl_804A20E4;
    *(int *)(p + 0x4) = 0;
    *(float *)(p + 0x8) = zero;
    *(float *)(p + 0xc) = zero;
    *(float *)(p + 0x10) = zero;
    *(float *)(p + 0x14) = zero;
    *(float *)(p + 0x18) = zero;
    *(float *)(p + 0x1c) = zero;
    *(float *)(p + 0x20) = zero;
    *(float *)(p + 0x24) = zero;
    *(float *)(p + 0x28) = zero;
    *(float *)(p + 0x2c) = zero;
    *(float *)(p + 0x30) = zero;
    *(float *)(p + 0x34) = zero;
    *(float *)(p + 0x38) = zero;
    *(float *)(p + 0x3c) = zero;
    p[0x40] = 0;
    p[0x41] = 0;
    p[0x61] = 0;
    *(u32 *)(p + 0x64) = 0;
    *(u32 *)(p + 0x68) = 0;
    *(u32 *)(p + 0x6c) = 0;
    *(u16 *)(p + 0x70) = 0;
    *(u32 *)(p + 0x74) = 0;
    *(u16 *)(p + 0x78) = 0;
}
