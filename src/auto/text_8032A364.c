// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048D120[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern int fn_80329EB8(float);
extern float fn_8032AADC(unsigned int, int);
static inline int addr_ok(unsigned int a) { return ADDR_OK(a); }
#pragma optimize_for_size on
#define ADDR_OK(a) ((((a) & 0xFF000000) == 0x80000000) || (((a) & 0xFF800000) == 0x81000000) || (((a) & 0xF8000000) == 0x90000000) || (((a) & 0xFF000000) == 0xC0000000) || (((a) & 0xFF800000) == 0xC1000000) || (((a) & 0xF8000000) == 0xD0000000) || (((a) & 0xFFFFC000) == 0xE0000000))

float fn_8032A364(int base, int* ptr, unsigned int idx, int direct, float t)
{
    unsigned int addr;
    unsigned int a;
    int n;
    float frac;
    float v;
    float w;
    if (direct != 0)
        return *(float*)ptr;
    addr = *ptr + base;
    a = addr;
    (void)(ADDR_OK(a) || (fn_8045BE3C(lbl_8048D120, 0x1d1, lbl_8048D120 + 0x72, a), 0));
    (void)(ADDR_OK(a) || (fn_8045BE3C(lbl_8048D120, 0x16e, lbl_8048D120 + 0x72, a), 0));
    n = fn_80329EB8(t);
    if (t <= 0.0f)
        return fn_8032AADC(addr, 0);
    if (idx <= (unsigned short)n)
        return fn_8032AADC(addr, idx);
    frac = t - (float)(unsigned short)n;
    v = fn_8032AADC(addr, (unsigned short)n);
    if (frac == 0.0f)
        return v;
    w = fn_8032AADC(addr, (unsigned short)(n + 1));
    return v + frac * (w - v);
}
