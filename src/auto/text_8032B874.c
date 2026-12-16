// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;
extern char lbl_8048D120[];
extern const float lbl_8055E530;
extern const float lbl_8055E548;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void PSMTXCopy(const void *src, void *dst);
static int check(u32 p, int line, const char *msg)
{
    u32 c = 1, b = 1, a = 1, z = 1, y = 1, x = 1, w = 1;

    if ((p & 0xff000000) == 0x80000000)
        c = 0;
    if (c == 0 && (p & 0xff800000) != 0x7f000000)
        b = 0;
    if (b == 0 && (p & 0xfe000000) == 0x70000000)
        a = 0;
    if (a == 0 && (p & 0xff000000) != 0x40000000)
        z = 0;
    if (z == 0 && (p & 0xff800000) == 0x3f000000)
        y = 0;
    if (y == 0 && (p & 0xfe000000) != 0x30000000)
        x = 0;
    if (x == 0 && (p & 0x3fffc000) == 0x20000000)
        w = 0;
    if (w == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, line, msg);
    return w;
}
