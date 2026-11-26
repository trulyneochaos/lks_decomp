// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

u16 fn_8016D324(u16 *p)
{
    return *p;
}

void fn_8016D32C(u16 *p, u32 value)
{
    if (value > 0x64) {
        value = 0x64;
    }
    *p = value;
}

#pragma optimize_for_size on
void *fn_8016D340(u8 *self, u32 value)
{
    s32 i;

    for (i = 0; i < 20; i++) {
        u8 *p = self + i * 0xc;
        if (value == p[0x690]) {
            return p + 0x688;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
