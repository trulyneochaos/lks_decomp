// ef_cylinder.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80349F98.c
#pragma push

#pragma pop

// --- auto/text_8034A6D4.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_8048F500[];
extern double fn_803D4D3C(double, double);
extern void fn_80349F98(void *, void *, void *, int, unsigned, float *, void *, void *, float, float, float, float, float, float, float, float);

static inline int fn_8034A6D4_ptrok(unsigned int v)
{
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    unsigned t1 = (v & 0xff000000u) + 0x80000000u;
    unsigned t2 = (v & 0xff800000u) + 0x7f000000u;
    unsigned t3 = (v & 0xf8000000u) + 0x70000000u;
    unsigned t4 = (v & 0xff000000u) + 0x40000000u;
    unsigned t5 = (v & 0xff800000u) + 0x3f000000u;
    unsigned t6 = (v & 0xf8000000u) + 0x30000000u;
    unsigned t7 = (v & 0xffffc000u) + 0x20000000u;

    if (t1 != 0 && t2 != 0) ok6 = 0;
    if (!ok6 && t3 != 0) ok5 = 0;
    if (!ok5 && t4 != 0) ok4 = 0;
    if (!ok4 && t5 != 0) ok3 = 0;
    if (!ok3 && t6 != 0) ok2 = 0;
    if (!ok2 && t7 != 0) ok1 = 0;
    return ok1;
}

#define CYL_ASSERT(line, ptr, off) \
    do { if (!fn_8034A6D4_ptrok((unsigned int)(ptr))) Panic__Q24nw4r2dbFPCciPCce(lbl_8048F500, (line), lbl_8048F500 + (off), (ptr)); } while (0)

#pragma pop

extern double __fabs(double);
void fn_8034A6D4(void *a, void *b, void *c, int n, unsigned flags, float *p, void *x, void *y, float t)
{
    float f31, f30, f29, f28, f27, f22;
    int i;

    CYL_ASSERT(0x8c, b, 0x10);
    CYL_ASSERT(0x8d, c, 0x41);
    CYL_ASSERT(0x8e, p, 0x72);

    if (n < 1) return;

    f31 = p[0];
    f31 = (float)__fabs(f31) > 1.1920929e-7f ? f31 : 1.1920929e-7f;
    f30 = p[4];
    f30 = (float)__fabs(f30) > 1.1920929e-7f ? f30 : 1.1920929e-7f;
    if (flags & 0x2000000) {
        f29 = f31;
    } else {
        f29 = p[5];
        f29 = (float)__fabs(f29) > 1.1920929e-7f ? f29 : 1.1920929e-7f;
    }
    f28 = 0.0f;
    if (flags & 0x40000) {
        f27 = p[2];
    } else {
        unsigned s = *(unsigned *)((char *)b + 0xec) * 0x343FD + 0x269EC3;
        *(unsigned *)((char *)b + 0xec) = s;
        f27 = 2.0f * (3.14159274f * ((float)(s >> 16) / 65536.0f));
    }
    if (flags & 0x20000) {
        float r = (float)fn_803D4D3C(p[3] - p[2], 6.283185307179586);
        if (r < 0.000191748f || r > 6.28299f) {
            f22 = (p[3] - p[2]) / (float)*(unsigned short *)((char *)b + 0x32);
        } else {
            f22 = (p[3] - p[2]) / (float)(*(unsigned short *)((char *)b + 0x32) - 1);
        }
        for (i = 0; i < n; i++) {
            float f8;
            if (n <= 1) f8 = 0.0f;
            else f8 = 2.0f * (f30 * ((float)i / (float)(n - 1) - 0.5f));
            fn_80349F98(a, b, c, n, flags, p, x, y, t, f31, f30, f29, f28, f22, f27, f8);
        }
    } else {
        fn_80349F98(a, b, c, n, flags, p, x, y, t, f31, f30, f29, f28, f28, f27, 0.0f);
    }
}
