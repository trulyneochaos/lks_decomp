// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048D120[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern const double lbl_8055E538;
extern const double lbl_8055E540;
extern void fn_80329EAC(const unsigned short *src, float *dst);
extern unsigned short fn_80329EB8(float x);
extern float fn_802F7C8C(float x);
extern float fn_80329ECC(float, float, float, float, float, float);

static inline int ptr_ok(unsigned int a)
{
    if ((a & 0xFF000000) == 0x80000000) return 1;
    if ((a & 0xFF800000) == 0x81000000) return 1;
    if ((a & 0xF8000000) == 0x90000000) return 1;
    if ((a & 0xFF000000) == 0xC0000000) return 1;
    if ((a & 0xFF800000) == 0xC1000000) return 1;
    if ((a & 0xF8000000) == 0xD0000000) return 1;
    if ((a & 0xFFFFC000) == 0xE0000000) return 1;
    return 0;
}
#define ADDR_MASK(a) (((unsigned int)(a) & 0xFF000000) == 0x80000000)
#define ADDR_OK(a) (ADDR_MASK(a) || (((a) & 0xFF800000) == 0x81000000) || (((a) & 0xF8000000) == 0x90000000) || (((a) & 0xFF000000) == 0xC0000000) || (((a) & 0xFF800000) == 0xC1000000) || (((a) & 0xF8000000) == 0xD0000000) || (((a) & 0xFFFFC000) == 0xE0000000))

float fn_80329ACC(unsigned int *base, float *ptr, int direct, float t)
{
    unsigned int a;
    int n;
    float v0, v1, frac;
    unsigned short idx;
    float *f;

    if (direct != 0)
        return *ptr;
    a = *(unsigned int *)ptr + (unsigned int)base;

    if (!ADDR_OK(a))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x1b9, lbl_8048D120 + 0x72, a);
    if (!ADDR_OK(a))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x1b9, lbl_8048D120 + 0x72, a);

    n = fn_80329EB8(t);
    idx = (unsigned short)n;

    if (idx > (unsigned short)(((unsigned short *)base)[0] - 1))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x11c, lbl_8048D120 + 0xa5, idx, ((unsigned short *)base)[0] - 1);

    f = (float *)((char *)base + 8 + idx * 12);
    if (t >= f[0]) {
        while (t >= f[0]) {
            f += 3;
            if (t < f[0])
                break;
        }
    } else {
        while (t < f[0]) {
            f -= 3;
            if (t >= f[0])
                break;
        }
    }

    if (t == f[0])
        return f[1];

    v0 = f[0];
    v1 = f[2];
    frac = t - v0;
    if (!(t > v0 && t <= v1))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x152, lbl_8048D120 + 0xe7, t, v0, v1);

    {
        float r = fn_802F7C8C(v1 - v0);
        return fn_80329ECC(f[1], f[2], f[3], f[4], frac * r, frac);
    }
}
