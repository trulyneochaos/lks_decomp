// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int lbl_804A20E4;
extern float lbl_8055A988;

void fn_8014F25C(u8 *p)
{
    const float zero = 0.0f;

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
