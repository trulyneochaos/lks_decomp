// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 pad[8];
} Entry;

typedef struct {
    u32 count;
    u8 pad[0x1c];
    Entry entries[1];
} Header;

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#pragma optimize_for_size on
int fn_80241C20(u8 *param_1)
{
    u32 off;
    u8 *p = *(u8 **)(param_1 + 0x24);
    int count = 0;
    u32 i;
    u32 n = *(u32 *)p;

    off = 0;
    for (i = 0; i < n; i++) {
        u8 *e = p + off;
        if ((u16)(*(u16 *)(e + 0x22) + 0xFFFF) <= 1 && *(u16 *)(e + 0x20) >= 1000) {
            count++;
        }
        off += 0xc;
    }
    return count;
}
#pragma optimize_for_size reset
