// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern int fn_8018E5BC(void *a, void *b);
int fn_8018E6E8(void *a, void *b)
{
    if (*(u16 *)((u8 *)a + 0x18) != 0) {
        *(u32 *)((u8 *)b + 0x0) = *(u32 *)((u8 *)a + 0x0);
        *(u32 *)((u8 *)b + 0x4) = *(u32 *)((u8 *)a + 0x4);
        *(u32 *)((u8 *)b + 0x5008) = fn_8018E5BC(a, (u8 *)b + 0x8);
    }
    return 0;
}
