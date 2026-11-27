// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct { u8 r, g, b, a; } Col;

typedef unsigned char u8;
typedef unsigned int u32;
int fn_80382B30(u32* p, u8 v)
{
    if (v == 0xff) return 1;
    if (p == 0) return 0;
    if (p[0] + 0x10000 != 0xffff) return 1;
    if (p[1] + 0x10000 != 0xffff) return 1;
    if (p[2] + 0x10000 != 0xffff) return 1;
    if (p[3] + 0x10000 != 0xffff) return 1;
    return 0;
}

void fn_80382B98(u8* dst, u8* src, u8 a)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    if (a == 0xff) return;
    dst[3] = src[3] * a / 255;
}
