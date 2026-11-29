// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <string.h>

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct { u8 r, g, b, a; } Col;

typedef unsigned char u8;
typedef unsigned int u32;
int fn_80382B30(u32* p, u8 v)
{
    if (v != 0xff) return 1;
    if (p != 0) {
        if (p[0] != 0xffffffffu || p[1] != 0xffffffffu || p[2] != 0xffffffffu || p[3] != 0xffffffffu) return 1;
    }
    return 0;
}

void fn_80382B98(volatile Col* dst, volatile Col* src, u8 a)
{
    u8 r = src->r;
    u8 g = src->g;
    u8 b = src->b;
    u8 al = src->a;
    dst->r = r;
    dst->g = g;
    dst->b = b;
    dst->a = al;
    if (a == 0xff) return;
    dst->a = src->a * a / 255;
}
