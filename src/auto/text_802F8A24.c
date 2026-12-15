// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
float fn_802F8A24(void *p)
{
    unsigned int x = (unsigned int)p;
    unsigned int y = (x << 1) >> 1;
    int a = 1, b = 1, c = 1, d = 1, e = 1, f = 1, g = 1;

    if ((x >> 24) == 0 && (x >> 25) == 0x7F)
        a = 0;
    if (a) {
        if ((x >> 23) == 0 && (x >> 24) != 0x7F)
            b = 0;
        if (b) {
            if ((x >> 27) == 0 && (x >> 24) != 0x70)
                c = 0;
            if (c) {
                if ((x >> 30) == 0 && (x >> 24) != 0x40)
                    d = 0;
                if (d) {
                    if ((x >> 23) == 0 && (x >> 24) != 0x3F)
                        e = 0;
                    if (e) {
                        if ((x >> 27) == 0 && (x >> 24) != 0x30)
                            f = 0;
                        if (f) {
                            if ((x >> 18) == 0 && (x >> 24) != 0x20)
                                g = 0;
                            if (g) {
                                Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x42b, lbl_8048869B + 0x61, x);
                            }
                        }
                    }
                }
            }
        }
    }
    return *(float *)((char *)p + 0x18);
}
#pragma inline_depth off
typedef unsigned long u32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    return !(((v & 0x7F000000) == 0) || ((v & 0x7F800000) == 0x7F000000) ||
             ((v & 0x0F000000) == 0x07000000) || ((v & 0xBF000000) == 0x3F000000) ||
             ((v & 0x3F800000) == 0x3F000000) || ((v & 0x0F000000) == 0x03000000) ||
             ((v & 0x7FFFC000) == 0x20000000));
}
