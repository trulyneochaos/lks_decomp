// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

u8 *fn_8019BDF8(u8 *p)
{
    return p + 0x35DE4;
}

u32 fn_8019BE04(u8 *p)
{
    return *(u32 *)(p + 0x80);
}

void fn_8019BE0C(u8 *p)
{
    *(u32 *)(p + 0x80) = 4;
}

