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
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;

    if (((v & 0xff000000u) + 0x80000000u) == 0) goto c2;
    if (((v & 0xff800000u) + 0x7f000000u) == 0) goto c2;
    ok6 = 0;
c2:
    if (ok6) goto c3;
    if (((v & 0xf8000000u) + 0x70000000u) == 0) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if (((v & 0xff000000u) + 0x40000000u) == 0) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if (((v & 0xff800000u) + 0x3f000000u) == 0) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if (((v & 0xf8000000u) + 0x30000000u) == 0) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if (((v & 0xffffc000u) + 0x20000000u) == 0) goto c7;
    ok1 = 0;
c7:
    return (ok1 != 0);
}

#define CYL_ASSERT(line, ptr, off) \
    do { if (!fn_8034A6D4_ptrok((unsigned int)(ptr))) Panic__Q24nw4r2dbFPCciPCce(lbl_8048F500, (line), lbl_8048F500 + (off), (ptr)); } while (0)

#pragma pop
