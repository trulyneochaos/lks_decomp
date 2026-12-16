// ef_drawstripestrategy.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 17 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

extern char lbl_804904A0[];
void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
void fn_80350020();
void fn_803501EC();
void fn_803502A8();
void fn_80364230();
void CalcAhead_NoDesign__Q34nw4r2ef16DrawStrategyImplFPQ34nw4r4math4VEC3PQ44nw4r2ef16DrawStrategyImpl12AheadContextPQ34nw4r2ef8Particle();
void fn_80364B2C();
void fn_80365094();
void fn_8036460C();

extern float lbl_8055EB50;
extern float FrSqrt__Q24nw4r4mathFf(float);

// --- auto/text_8035FD34.c
#pragma push

#pragma pop

// --- auto/text_8036016C.c
#pragma push
int fn_8036016C(void* a, void* b) { return *(unsigned char*)((char*)b + 0xb2) & 0xc0; }
#pragma pop

// --- auto/text_80360178.c
#pragma push

#pragma pop

// --- auto/text_803609A8.c
#pragma push
void fn_803609A8(void) {
}

extern float lbl_8055EB40;
extern float lbl_8055EB44;
void fn_803609AC();
void fn_803613B4();
void fn_80361840(char *self, char *info, char *pManager)
{
    char *pm;
    char *res;
    char *ptcl;
    void *(*getFirst)(void *);
    void *(*getNext)(void *, void *);
    int drawOrder;
    int i;
    int n;
    int step;
    float a;
    float b;
    float c;
    char bufA[12];
    char bufB[12];

    if (!((((((((((((((unsigned)info & 0xff000000U) == 0x80000000U ||
          ((unsigned)info & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)info & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)info & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)info & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)info & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)info & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x1ed, lbl_804904A0 + 0x1a, info);

    pm = *(char **)info;
    res = *(char **)(pm + 0x24);
    ptcl = ((void *(*)(void *))(*(char ***)self)[6])(self);
    drawOrder = *(unsigned short *)(res + 0x9c) & 0x10;
    n = ((int (*)(char *, int))(*(char ***)self)[4])(self, drawOrder);
    getNext = ((void *(*)(char *, int))(*(char ***)self)[5])(self, drawOrder);

    a = 0.01f * (float)*(signed char *)(res + 0x145);
    b = 0.01f * (float)*(signed char *)(res + 0x146);
    switch ((*(unsigned char *)(res + 0x14e) >> 6) & 3) {
    case 0:
        c = 1.0f / (float)(*(unsigned short *)(pm + 0x50) - 1);
        break;
    case 2:
        c = 1.0f;
        break;
    default:
        c = 1.0f / (float)*(unsigned short *)(pm + 0x50);
        break;
    }

    i = 0;
    step = 1;
    if (drawOrder != 0) {
        i = n - 1;
        step = -1;
    }

    for (;;) {
        if (drawOrder != 0) {
            fn_803609AC(self, bufA, info, pManager, ptcl, ((void *(*)(char *))getFirst)(pm), a, b, c * (float)i);
            ptcl = ((void *(*)(char *, void *))getNext)(pm, ptcl);
            memcpy(bufB, bufA, 12);
        } else {
            fn_803609AC(self, bufA, info, pManager, ptcl, ((void *(*)(char *))getFirst)(pm), a, b, c * (float)i);
            memcpy(bufB, bufA, 12);
            fn_803609AC(self, bufA, info, pManager, ptcl, ((void *(*)(char *, void *))getNext)(pm, ptcl), a, b, c * (float)i);
        }
        fn_803613B4(self, bufB, bufA, pManager, *(unsigned char *)(res + 0x14c), *(void **)(info + 0xd4));
        if (drawOrder == 0) {
            ptcl = ((void *(*)(char *, void *))getNext)(pm, ptcl);
        }
        i += step;
        if (drawOrder == 0)
            break;
        if (ptcl == 0)
            break;
    }
}

void fn_80361840_old(char *self, char *info, char *pManager)
{
    char *pm;
    char *res;
    char *ptcl;
    void *(*getFirst)(void *);
    void *(*getNext)(void *, void *);
    int drawOrder;
    int i;
    int n;
    int step;
    float a;
    float b;
    float c;
    char bufA[12];
    char bufB[12];

    if (!fn_80361840_chk(info))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x1ed, lbl_804904A0 + 0x1a, info);

    pm = *(char **)info;
    res = *(char **)(pm + 0x24);
    ptcl = ((void *(*)(void *))(*(char ***)self)[6])(self);
    drawOrder = *(unsigned short *)(res + 0x9c) & 0x10;
    n = ((int (*)(char *, int))(*(char ***)self)[4])(self, drawOrder);
    getNext = ((void *(*)(char *, int))(*(char ***)self)[5])(self, drawOrder);

    a = 0.01f * (float)*(signed char *)(res + 0x145);
    b = 0.01f * (float)*(signed char *)(res + 0x146);
    switch ((*(unsigned char *)(res + 0x14e) >> 6) & 3) {
    case 0:
        c = 1.0f / (float)(*(unsigned short *)(pm + 0x50) - 1);
        break;
    case 2:
        c = 1.0f;
        break;
    default:
        c = 1.0f / (float)*(unsigned short *)(pm + 0x50);
        break;
    }

    i = 0;
    step = 1;
    if (drawOrder != 0) {
        i = n - 1;
        step = -1;
    }

    for (;;) {
        if (drawOrder != 0) {
            fn_803609AC(self, bufA, info, pManager, ptcl, ((void *(*)(char *))getFirst)(pm), a, b, c * (float)i);
            ptcl = ((void *(*)(char *, void *))getNext)(pm, ptcl);
            memcpy(bufB, bufA, 12);
        } else {
            fn_803609AC(self, bufA, info, pManager, ptcl, ((void *(*)(char *))getFirst)(pm), a, b, c * (float)i);
            memcpy(bufB, bufA, 12);
            fn_803609AC(self, bufA, info, pManager, ptcl, ((void *(*)(char *, void *))getNext)(pm, ptcl), a, b, c * (float)i);
        }
        fn_803613B4(self, bufB, bufA, pManager, *(unsigned char *)(res + 0x14c), *(void **)(info + 0xd4));
        if (drawOrder == 0) {
            ptcl = ((void *(*)(char *, void *))getNext)(pm, ptcl);
        }
        i += step;
        if (drawOrder == 0)
            break;
        if (ptcl == 0)
            break;
    }
}

void (*fn_80363E9C(void *self, unsigned char **p))()
{
    unsigned char *q;
    if (!((((((((((((((unsigned)p & 0xff000000U) == 0x80000000U ||
          ((unsigned)p & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)p & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)p & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)p & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)p & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)p & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 949, lbl_804904A0 + 430, p);
    if (!((((((((((((((unsigned)p[9] & 0xff000000U) == 0x80000000U ||
          ((unsigned)p[9] & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 950, lbl_804904A0 + 479, p[9]);
    q = p[9] + 156;
    if (!((((((((((((((unsigned)q & 0xff000000U) == 0x80000000U ||
          ((unsigned)q & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)q & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)q & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)q & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)q & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)q & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 953, lbl_804904A0 + 539, q);
    switch (q[174]) {
    case 0: return fn_80350020;
    case 1: return fn_803501EC;
    case 2: return fn_803502A8;
    case 3: return fn_80364230;
    case 5:
    case 7: return CalcAhead_NoDesign__Q34nw4r2ef16DrawStrategyImplFPQ34nw4r4math4VEC3PQ44nw4r2ef16DrawStrategyImpl12AheadContextPQ34nw4r2ef8Particle;
    case 6:
        switch (q[178] & 7) {
        case 1: return fn_80364B2C;
        case 2: return fn_80365094;
        default: return fn_8036460C;
        }
    default: return fn_80350020;
    }
}

#pragma pop

// --- auto/text_803609AC.c
#pragma push
int fn_803609AC_test(char *self, char *info, char *ptcl, char *pManager, float a, float b, float c)
{
    fn_803609AC(self, info, ptcl, pManager, a, b, c);
    return 0;
}
#pragma pop

// --- auto/text_803613B4.c
#pragma push

#pragma pop

// --- auto/text_80361840.c
#pragma push
#pragma inline_depth off
inline int fn_80361840_chk(void *p)
{
    unsigned int a = (unsigned int)p;
    int f = 1;
    int q5 = f, q6 = f, q7 = f, q8 = f, q9 = f;
    if ((unsigned int)((a & 0x7F800000u) + 0x80000000u) != 0) {
        if ((unsigned int)((a & 0x7F000000u) + 0x7F000000u) != 0) f = 0;
    }
    if (f != 0) {
        if ((unsigned int)((a & 0x7E000000u) + 0x70000000u) != 0) q9 = 0;
    }
    if (q9 != 0) {
        if ((unsigned int)((a & 0xFF000000u) + 0x40000000u) != 0) q8 = 0;
    }
    if (q8 != 0) {
        if ((unsigned int)((a & 0x7F000000u) + 0x3F000000u) != 0) q7 = 0;
    }
    if (q7 != 0) {
        if ((unsigned int)((a & 0x7E000000u) + 0x30000000u) != 0) q6 = 0;
    }
    if (q6 != 0) {
        if ((unsigned int)((a & 0x3FFFC000u) + 0x20000000u) != 0) q5 = 0;
    }
    return q5 != 0;
}
#pragma inline_depth on
#pragma pop

// --- auto/text_80361BF0.c
#pragma push

#pragma pop

// --- auto/text_80362024.c
#pragma push

#pragma pop

// --- auto/text_803624F0.c
#pragma push

#pragma pop

// --- auto/text_80362EA0.c
#pragma push

#pragma pop

// --- auto/text_80363BFC.c
#pragma push

#pragma pop

// --- auto/text_80363E9C.c
#pragma push
extern char lbl_804904A0[];
void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
void fn_80350020();
void fn_803501EC();
void fn_803502A8();
void fn_80364230();
void CalcAhead_NoDesign__Q34nw4r2ef16DrawStrategyImplFPQ34nw4r4math4VEC3PQ44nw4r2ef16DrawStrategyImpl12AheadContextPQ34nw4r2ef8Particle();
void fn_80364B2C();
void fn_80365094();
void fn_8036460C();
#pragma pop

  typedef struct Vec3x { float x, y, z; } Vec3x;
  extern float lbl_8055EB50;
  extern float FrSqrt__Q24nw4r4mathFf(float);
// --- auto/text_80364230.c
#pragma push
extern float lbl_8055EB50;
extern float FrSqrt__Q24nw4r4mathFf(float);
extern char lbl_804904A0[];
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf_80364230 __attribute__((mode(V2SF)));
static inline void fn_80364230_vsub(float *out, const float *a, const float *b)
{
    ((v2sf_80364230 *)out)[0] = ((const v2sf_80364230 *)a)[0] - ((const v2sf_80364230 *)b)[0];
    ((v2sf_80364230 *)out)[1] = ((const v2sf_80364230 *)a)[1] - ((const v2sf_80364230 *)b)[1];
}
static inline int fn_80364230_norm(float *v)
{
    float len;
    int ok = 0;
    float r;

    len = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (len >= lbl_8055EB50) {
        r = FrSqrt__Q24nw4r4mathFf(len);
        v[0] *= r;
        v[1] *= r;
        v[2] *= r;
        ok = 1;
    }
    return ok;
}
#pragma pop
#pragma pop

// --- auto/text_8036460C.c
#pragma push

#pragma pop

// --- auto/text_80364B2C.c
#pragma push

#pragma pop

// --- auto/text_80365094.c
#pragma push

#pragma pop
