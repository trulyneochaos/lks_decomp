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
int fn_80241C20(u8 *param_1)
{
    u8 *p = *(u8 **)(param_1 + 0x24);
    int count = 0;
    int i = 0;
    u32 n = *(u32 *)p;

    if (n == 0) {
        return count;
    }
    do {
        if ((u16)(*(u16 *)(p + i + 0x22) - 1) < 2 && *(u16 *)(p + i + 0x20) >= 1000) {
            count++;
        }
        i += 0xc;
    } while (--n);
    return count;
}
