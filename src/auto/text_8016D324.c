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

