// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
extern char lbl_8048D120[];
extern const float lbl_8055E530;
extern const float lbl_8055E548;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void PSMTXCopy(const void *src, void *dst);
static inline int check(u32 p, int line, const char *msg)
{
    u16 c = 1, b = 1, a = 1, z = 1, y = 1, x = 1, w = 1;

    if ((u32)((p & 0xff800000) + 0x80000000) != 0) {
        if ((u32)((p & 0x7f000000) + 0x7f000000) != 0) c = 0;
    }
    if (c != 0) {
        if ((u32)((p & 0x7e000000) + 0x70000000) != 0) b = 0;
    }
    if (b != 0) {
        if ((u32)((p & 0x7f800000) + 0x40000000) != 0) a = 0;
    }
    if (a != 0) {
        if ((u32)((p & 0x7f000000) + 0x3f000000) != 0) z = 0;
    }
    if (z != 0) {
        if ((u32)((p & 0x7e000000) + 0x30000000) != 0) y = 0;
    }
    if (y != 0) {
        if ((u32)((p & 0x3fffc000) + 0x20000000) != 0)         x = 0;
    }
    if (x == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, line, msg);
    return w;
}

int fn_8032B874(u32 *self, u32 *node)
{
    int a, b;

    check((u32)self, 0x634, lbl_8048D120 + 0x1e5);
    check((u32)node, 0x635, lbl_8048D120 + 0x360);
    a = lbl_8055E548 == *(float *)((char *)node + 0x0) &&
        lbl_8055E530 == *(float *)((char *)node + 0x4) &&
        lbl_8055E530 == *(float *)((char *)node + 0x8) &&
        lbl_8055E530 == *(float *)((char *)node + 0x10) &&
        lbl_8055E548 == *(float *)((char *)node + 0x14) &&
        lbl_8055E530 == *(float *)((char *)node + 0x18) &&
        lbl_8055E530 == *(float *)((char *)node + 0x20) &&
        lbl_8055E530 == *(float *)((char *)node + 0x24) &&
        lbl_8055E548 == *(float *)((char *)node + 0x28);
    b = lbl_8055E530 == *(float *)((char *)node + 0xc) &&
        lbl_8055E530 == *(float *)((char *)node + 0x1c) &&
        lbl_8055E530 == *(float *)((char *)node + 0x2c);
    if (a) {
        if (b) {
            self[0] |= 0x64;
            if (self[0] & 8)
                self[0] |= 2;
        } else {
            self[0] = (self[0] | 0x20) & ~0x46;
        }
    } else if (b) {
        self[0] = (self[0] | 0x40) & ~0x26;
    } else {
        self[0] &= ~0x66;
    }
    PSMTXCopy(node, (char *)self + 0x1c);
    self[0] &= ~1;
    return 0;
}
