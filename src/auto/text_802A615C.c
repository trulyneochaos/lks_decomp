// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Entry;

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
void fn_802A615C(void *self)
{
    s32 i;
    s32 n;
    s32 best;
    u8 *base;
    u8 *p;

    n = 1;
    for (;;) {
        best = -1;
        base = *(u8 **)((u8 *)self + 4);
        i = *(s32 *)((u8 *)self + 0x10);
        p = base + i * 0x24;
        for (; i < *(s32 *)((u8 *)self + 0x14); i++, p += 0x24) {
            if (*(s32 *)(p + 8) == 0)
                continue;
            if ((u32)*(s32 *)(p + 0xc) >= (u32)n)
                continue;
            if ((u32)*(s32 *)(p + 0xc) >= (u32)best)
                continue;
            best = *(s32 *)(p + 0xc);
        }
        if ((u32)(best + 1) == 0x10000)
            return;
        for (i = 0; i < *(s32 *)((u8 *)self + 0x14); i++) {
            p = base + i * 0x24;
            if (*(s32 *)(p + 8) == 0)
                continue;
            if (*(s32 *)(p + 0xc) < n)
                continue;
            *(s32 *)(p + 0xc) = (n + *(s32 *)(p + 0xc)) - best;
        }
        n++;
    }
}
