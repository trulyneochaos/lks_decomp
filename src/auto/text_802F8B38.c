// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
extern int __fpclassifyf(float);
extern float lbl_8055E360;

#pragma inline_depth off
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}

void fn_802F8B38(u8 *self, float rate)
{
    int ok;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x433, lbl_8048869B + 0x61, self);
    ok = 0;
    if (__fpclassifyf(rate) > 2 && __fpclassifyf(rate) != 1)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x434, lbl_8048869B + 0x39c, rate);
    *(float *)(self + 0x1c) = rate;
    if (*(float *)(self + 0x1c) == 0.0f && *(void **)(self + 0x30) != 0)
        fn_802F9C24(self);
}
