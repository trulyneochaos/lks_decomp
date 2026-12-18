// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern "C" char lbl_8048D120[];
extern "C" {
extern int fn_80329EB8(float);
extern float fn_8032AADC(unsigned int, int);
}

namespace nw4r {
namespace db {

void Panic(const char *file, int line, const char *msg, ...);

} // namespace db
} // namespace nw4r

#pragma optimize_for_size on
#define ADDR_MASK(a) (((unsigned int)(a) & 0xFF000000) == 0x80000000)
#define ADDR_OK(a) (ADDR_MASK(a) || (((a) & 0xFF800000) == 0x81000000) || (((a) & 0xF8000000) == 0x90000000) || (((a) & 0xFF000000) == 0xC0000000) || (((a) & 0xFF800000) == 0xC1000000) || (((a) & 0xF8000000) == 0xD0000000) || (((a) & 0xFFFFC000) == 0xE0000000))

/* The assertion keeps `a` live but does not change the result: the original
   keeps the raw address in a register through both checks. */
#define ADDR_ASSERT(a, line)                                                                        \
    ((void)((ADDR_OK(a) || (nw4r::db::Panic(lbl_8048D120, line, lbl_8048D120 + 0x72, a), 0)), (a)))

static inline unsigned int db_check_addr(unsigned int a, int line)
{
    if (!ADDR_OK(a))
        nw4r::db::Panic(lbl_8048D120, line, lbl_8048D120 + 0x72, a);
    return a;
}

extern "C" float fn_8032A364(int base, int* ptr, unsigned int idx, int direct, float t)
{
    unsigned int a;
    int n;
    float v, w, frac;

    if (direct != 0)
        return *(float*)ptr;
    a = *ptr + base;

#pragma push
#pragma optimize_for_size off
    (void)(ADDR_OK(a) || (nw4r::db::Panic(lbl_8048D120, 0x1d1, lbl_8048D120 + 0x72, a), 0));
#pragma pop
    (void)(ADDR_OK(a) || (nw4r::db::Panic(lbl_8048D120, 0x16e, lbl_8048D120 + 0x72, a), 0));

    n = fn_80329EB8(t);

    if (t <= 0.0f)
        return fn_8032AADC(a, 0);
    if (idx <= (unsigned short)n)
        return fn_8032AADC(a, idx);

    frac = t - (float)(unsigned short)n;
    v = fn_8032AADC(a, (unsigned short)n);
    if (frac == 0.0f)
        return v;

    w = fn_8032AADC(a, (unsigned short)(n + 1));
    return v + frac * (w - v);
}
