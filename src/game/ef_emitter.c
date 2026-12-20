// ef_emitter.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 21 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
extern const float lbl_8055EBC0;
extern const float lbl_8055EBC4;
extern void GetInstance__Q34nw4r2ef8ResourceFv(void);
typedef struct Ar80371A98 {
    int field0;
    int pad0;
    void *arg;
    u8 flag;
} Ar80371A98;

// --- auto/text_8036E890.c
#pragma push
extern char lbl_8049123C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned short fn_8037D650(void *list, void **out, unsigned short max);
extern int fn_80373B98(void *entry);
extern char lbl_8049123C_1[];
extern char lbl_8049124B[];
int fn_8036E890(void *self)
{
    void *entries[0x200];
    int total = 0;
    unsigned short count;
    unsigned short i;

    if (*(unsigned short *)((char *)self + 0xc8) >= 0x200) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x32, lbl_8049123C + 0xf);
    }
    count = fn_8037D650((char *)self + 0xc0, entries, *(unsigned short *)((char *)self + 0xc8));
    for (i = 0; i < count; i++) {
        total += fn_80373B98(entries[i]);
    }
    return total;
}
#pragma pop

// --- auto/text_8036E93C.c
#pragma push
extern void fn_8036C574(void*, void*);
void fn_8036E93C(void** arg0) {
    fn_8036C574(arg0[0xBC / sizeof(void*)], arg0);
}

extern unsigned long fn_8036ECD8(char *);
extern unsigned short fn_8036CA04(void *, void *);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8036E948(char *self)
{
    void *entries[0x200];
    unsigned short count;
    unsigned short i;
    char *e;

    if (*(int *)(self + 0xf0) != 0) {
        *(int *)(self + 0xf0) = 0;
        if (*(unsigned int *)(self + 0x20) & 1) {
            fn_8036E890(self);
        }
        fn_8036ECD8(self);
        if (*(unsigned int *)(self + 0x20) & 1) {
            if (*(unsigned short *)(*(char **)(self + 0xbc) + 0x2c) >= 0x200) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x55, lbl_8049123C + 0x6a);
            }
            count = fn_8037D650(*(char **)(self + 0xbc) + 0x24, entries,
                                *(unsigned short *)(*(char **)(self + 0xbc) + 0x2c));
            for (i = 0; i < count; i++) {
                e = entries[i];
                for (;;) {
                    if (*(char **)(e + 0xf4) == self) {
                        fn_8036E890(e);
                    }
                    if (*(int *)(e + 0xc) == 1) {
                        fn_8036CA04(*(char **)(self + 0xbc), e);
                    }
                    e = *(char **)(e + 0xf4);
                    if (e == 0) {
                        break;
                    }
                }
            }
        }
    }
}

#pragma push
#pragma use_lmw_stmw off
extern char lbl_804B0EB8[];
extern char lbl_804B0E84[];
extern char lbl_804B0D44[];
extern char lbl_804B0D20[];
extern char lbl_804B0DF4[];
extern char lbl_804B0DB8[];
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
void fn_8036EA50(char *self, char *eh)
{
    char *pm;
    void **vt;
    int ok7, ok6, ok5, ok4, ok3, ok2, ok1;
    unsigned int addr;

    ok7 = ok6 = ok5 = ok4 = ok3 = ok2 = ok1 = 1;
    addr = (unsigned int)eh;
    if ((addr & 0xFF000000) != 0x80000000) {
        if ((addr & 0xFF800000) != 0x7F000000)
            ok7 = 0;
    }
    if (!ok7) {
        if ((addr & 0xF8000000) != 0x70000000)
            ok6 = 0;
    }
    if (!ok6) {
        if ((addr & 0xFF000000) != 0x40000000)
            ok5 = 0;
    }
    if (!ok5) {
        if ((addr & 0xFF800000) != 0x3F000000)
            ok4 = 0;
    }
    if (!ok4) {
        if ((addr & 0xF8000000) != 0x30000000)
            ok3 = 0;
    }
    if (!ok3) {
        if ((addr & 0xFFFFC000) != 0x20000000)
            ok2 = 0;
    }
    if (!ok2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x73, lbl_8049123C + 0xc9, eh);
    }
    pm = *(char **)(self + 0xbc);
    ok7 = ok6 = ok5 = ok4 = ok3 = ok2 = ok1 = 1;
    addr = (unsigned int)pm;
    if ((addr & 0xFF000000) != 0x80000000) {
        if ((addr & 0xFF800000) != 0x7F000000)
            ok7 = 0;
    }
    if (!ok7) {
        if ((addr & 0xF8000000) != 0x70000000)
            ok6 = 0;
    }
    if (!ok6) {
        if ((addr & 0xFF000000) != 0x40000000)
            ok5 = 0;
    }
    if (!ok5) {
        if ((addr & 0xFF800000) != 0x3F000000)
            ok4 = 0;
    }
    if (!ok4) {
        if ((addr & 0xF8000000) != 0x30000000)
            ok3 = 0;
    }
    if (!ok3) {
        if ((addr & 0xFFFFC000) != 0x20000000)
            ok2 = 0;
    }
    if (!ok2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0EB8, 0xf2, lbl_804B0E84, pm);
    }
    vt = *(void ***)(pm + 0x9c);
    ((void (*)(void *, char *))vt[3])(vt, eh);
    if (*(int *)(eh + 0x10) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0D44, 0x6c, lbl_804B0D20);
    }
    *(int *)(eh + 0x10) -= 1;
    if (*(int *)(eh + 0x10) == 0 && *(int *)(eh + 0xc) == 2) {
        vt = *(void ***)(eh + 0x1c);
        ((void (*)(char *))vt[2])(eh);
    }
    if (*(unsigned short *)(self + 0xc8) < *(unsigned short *)(self + 0xd8)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0DF4, 0x86, lbl_804B0DB8);
    }
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0xc0, eh);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0xcc, eh);
    *(int *)(eh + 0xc) = 3;
}
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned long fn_8036ECD8(char *self)
{
    void *entries[0x200];
    unsigned long total = 0;
    unsigned short count;
    unsigned short i;
    char *e;
    unsigned int addr;
    int ok7 = 1, ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;

    if (*(unsigned short *)(self + 0xc8) >= 0x200) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x90, lbl_8049123C + 0xf);
    }
    count = fn_8037D650(self + 0xc0, entries, *(unsigned short *)(self + 0xc8));
    for (i = 0; i < count; i++) {
        e = entries[i];
        if (*(int *)(e + 0xc) != 1) {
            continue;
        }
        addr = (unsigned int)e;
        if ((addr & 0xFF000000U) == 0x80000000U) goto c2;
        if ((addr & 0xFFFF8000U) == 0x7F000000U || (addr & 0xFFFF0000U) == 0x7F000000U) goto c2;
        ok7 = 0;
    c2:
        if (ok7) goto c3;
        if ((addr & 0xF8000000U) == 0x70000000U) goto c3;
        ok6 = 0;
    c3:
        if (ok6) goto c4;
        if ((addr & 0xFF000000U) == 0x40000000U) goto c4;
        ok5 = 0;
    c4:
        if (ok5) goto c5;
        if ((addr & 0xFFFF8000U) == 0x3F000000U) goto c5;
        ok4 = 0;
    c5:
        if (ok4) goto c6;
        if ((addr & 0xF8000000U) == 0x30000000U) goto c6;
        ok3 = 0;
    c6:
        if (ok3) goto c7;
        if ((addr & 0xFFFFC000U) == 0x20000000U) goto c7;
        ok2 = 0;
    c7:
        if (!ok7)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x7f, lbl_8049123C + 0xc9, e);
        if (*(int *)(e + 0xc) == 1) {
            *(unsigned short *)(self + 0xd8) -= 1;
            ((void (*)(char *))(*(void ***)(e + 0x1c))[3])(e);
            *(int *)(e + 0xc) = 2;
            if (*(int *)(e + 0x10) == 0) {
                ((void (*)(char *))(*(void ***)(e + 0x1c))[2])(e);
            }
        }
        total += 1;
    }
    return total;
}

#pragma use_lmw_stmw off
int fn_8036EEBC(void *pself, void *psrc, void *pmgr)
{
    char *self = pself;
    char *src = psrc;
    char *mgr = pmgr;
    int ok7, ok6, ok5, ok4, ok3, ok2, ok1;
    unsigned int addr;
    void **vt;

    ok7 = ok6 = ok5 = ok4 = ok3 = ok2 = ok1 = 1;
    addr = (unsigned int)src;
    if ((addr & 0xFF000000) != 0x80000000) {
        if ((addr & 0xFF800000) != 0x81000000)
            ok7 = 0;
    }
    if (!ok7) {
        if ((addr & 0xF8000000) != 0x90000000)
            ok6 = 0;
    }
    if (!ok6) {
        if ((addr & 0xFF000000) != 0xC0000000)
            ok5 = 0;
    }
    if (!ok5) {
        if ((addr & 0xFF800000) != 0xC1000000)
            ok4 = 0;
    }
    if (!ok4) {
        if ((addr & 0xF8000000) != 0xD0000000)
            ok3 = 0;
    }
    if (!ok3) {
        if ((addr & 0xFFFFC000) != 0xE0000000)
            ok2 = 0;
    }
    if (!ok2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0xa3, lbl_8049123C + 0xfe, src);
    }
    ok7 = ok6 = ok5 = ok4 = ok3 = ok2 = ok1 = 1;
    addr = (unsigned int)mgr;
    if ((addr & 0xFF000000) != 0x80000000) {
        if ((addr & 0xFF800000) != 0x81000000)
            ok7 = 0;
    }
    if (!ok7) {
        if ((addr & 0xF8000000) != 0x90000000)
            ok6 = 0;
    }
    if (!ok6) {
        if ((addr & 0xFF000000) != 0xC0000000)
            ok5 = 0;
    }
    if (!ok5) {
        if ((addr & 0xFF800000) != 0xC1000000)
            ok4 = 0;
    }
    if (!ok4) {
        if ((addr & 0xF8000000) != 0xD0000000)
            ok3 = 0;
    }
    if (!ok3) {
        if ((addr & 0xFFFFC000) != 0xE0000000)
            ok2 = 0;
    }
    if (!ok2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0xa4, lbl_8049123C + 0x12f, mgr);
    }
    *(int *)(self + 0xe4) = 0;
    *(int *)(self + 0xc) = 1;
    *(char **)(self + 0xb8) = src;
    *(int *)(self + 0xb4) = 0;
    *(unsigned short *)(self + 0xe8) = *(unsigned short *)(src + 0x1e);
    *(unsigned int *)(self + 0x20) = *(unsigned int *)(src + 8);
    *(unsigned int *)(self + 0x24) = *(unsigned int *)(src + 0xc);
    *(unsigned short *)(self + 0x3c) = *(unsigned short *)(src + 0x10);
    *(unsigned short *)(self + 0xde) = *(unsigned short *)(src + 0x1c);
    *(unsigned short *)(self + 0xe0) = 0;
    *(float *)(self + 0x44) = *(unsigned char *)(src + 0x8d) / lbl_8055EBC0;
    *(float *)(self + 0x40) = *(unsigned char *)(src + 0x8c) / lbl_8055EBC0;
    *(float *)(self + 0x48) = *(unsigned char *)(src + 0x8e) / lbl_8055EBC0;
    *(float *)(self + 0x28) = *(float *)(src + 0x18);
    *(float *)(self + 0x2c) = *(signed char *)(src + 0x17) / lbl_8055EBC0;
    *(unsigned short *)(self + 0x30) = *(unsigned short *)(src + 0x20);
    *(unsigned short *)(self + 0x32) = *(unsigned short *)(src + 0x3c);
    *(float *)(self + 0x38) = lbl_8055EBC4;
    *(float *)(self + 0x34) = *(signed char *)(src + 0x16) / lbl_8055EBC0;
    *(unsigned char *)(self + 0xdc) = 1;
    *(float *)(self + 0x90) = *(float *)(src + 0x80);
    *(float *)(self + 0x94) = *(float *)(src + 0x84);
    *(float *)(self + 0x98) = *(float *)(src + 0x88);
    *(float *)(self + 0x9c) = *(float *)(src + 0x68);
    *(float *)(self + 0xa0) = *(float *)(src + 0x6c);
    *(float *)(self + 0xa4) = *(float *)(src + 0x70);
    *(float *)(self + 0xa8) = *(float *)(src + 0x74);
    *(float *)(self + 0xac) = *(float *)(src + 0x78);
    *(float *)(self + 0xb0) = *(float *)(src + 0x7c);
    *(unsigned char *)(self + 0x64) = 3;
    *(unsigned char *)(self + 0x65) = 100;
    *(unsigned char *)(self + 0x66) = *(unsigned char *)(src + 0x3e);
    *(unsigned char *)(self + 0x67) = *(unsigned char *)(src + 0x3f);
    *(float *)(self + 0x68) = *(float *)(src + 0x40);
    *(float *)(self + 0x6c) = *(float *)(src + 0x44);
    *(float *)(self + 0x70) = *(float *)(src + 0x48);
    *(float *)(self + 0x74) = *(float *)(src + 0x4c);
    *(float *)(self + 0x78) = *(float *)(src + 0x50);
    *(float *)(self + 0x7c) = *(float *)(src + 0x54);
    *(float *)(self + 0x80) = *(float *)(src + 0x58);
    *(float *)(self + 0x84) = *(float *)(src + 0x5c);
    *(float *)(self + 0x88) = *(float *)(src + 0x60);
    *(float *)(self + 0x8c) = *(float *)(src + 0x64);
    GetInstance__Q34nw4r2ef8ResourceFv();
    *(unsigned short *)(self + 0xea) = *(unsigned int *)(src + 0x90);
    if (*(unsigned short *)(self + 0xea) == 0) {
        char *base = *(char **)(mgr + 0x20) + 0x10000;
        unsigned int seed = *(unsigned int *)(base - 0x6fe4);
        seed = seed * 0x343FD + 0x269EC3;
        *(unsigned int *)(base - 0x6fe4) = seed;
        *(unsigned short *)(self + 0xea) = seed >> 16;
    }
    *(int *)(self + 0xec) = *(unsigned short *)(self + 0xea);
    *(float *)(self + 0x4c) = *(float *)(src + 0x24);
    *(float *)(self + 0x50) = *(float *)(src + 0x28);
    *(float *)(self + 0x54) = *(float *)(src + 0x2c);
    *(float *)(self + 0x58) = *(float *)(src + 0x30);
    *(float *)(self + 0x5c) = *(float *)(src + 0x34);
    *(float *)(self + 0x60) = *(float *)(src + 0x38);
    *(unsigned char *)(self + 0x120) = 1;
    *(int *)(self + 0xf8) = 0;
    vt = **(void ****)(*(char **)(mgr + 0x20) + 0xc);
    *(void **)(self + 0xf0) = ((void *(*)(void *, int))vt[2])(*(void **)(*(char **)(mgr + 0x20) + 0xc), *(unsigned int *)(src + 0xc) & 0xff);
    *(int *)(self + 0xf4) = 0;
    *(int *)(self + 0xbc) = 0;
    return 1;
}

#pragma pop
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055EBC4;
#define lbl_8055EBC4 lbl_8055EBC4
extern const float lbl_8055EBDC;
extern float PSVECSquareDistance(const void *, const void *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma push
float fn_80370708(void *self, const void *p, float f1, float f2, float f3)
{
    float sq;
    float diff;
    float c;
    float a;
    float b;
    float lim;

    diff = f1 - f2;
    sq = PSVECSquareDistance(p, self);
    if (!(sq >= lbl_8055EBC4)) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    if (sq <= lbl_8055EBC4) {
        c = f1;
    } else {
        lim = sq * FrSqrt__Q24nw4r4mathFf(sq);
        c = lim - f1;
    }
    a = diff * f3;
    b = diff * f2;
    if (a > c) {
        return lbl_8055EBDC;
    }
    if (b < c) {
        return lbl_8055EBC4;
    }
    lim = f1 - b;
    if (lim == lbl_8055EBC4) {
        return lbl_8055EBC4;
    }
    return lbl_8055EBDC - (c - a) / lim;
}
#pragma pop

#pragma pop

// --- auto/text_8036E948.c
#pragma push
#pragma pop

// --- auto/text_8036EA50.c
#pragma push
#undef lbl_8049123C
#define lbl_8049123C lbl_8049123C
#undef lbl_804B0EB8
#define lbl_804B0EB8 lbl_804B0EB8
static inline int IsValidPtr8036EA50(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x7F000000) ||
           ((v & 0xF8000000) == 0x70000000) || ((v & 0xFF000000) == 0x40000000) ||
           ((v & 0xFF800000) == 0x3F000000) || ((v & 0xF8000000) == 0x30000000) ||
           ((v & 0xFFFFC000) == 0x20000000);
}
#pragma pop

// --- auto/text_8036ECD8.c
#pragma push

#pragma pop

// --- auto/text_8036EEBC.c
#pragma push

#pragma pop

// --- auto/text_8036F350.c
#pragma push
extern char lbl_804B0E44[];
extern char lbl_804B0E78[];
extern char lbl_804B0E44[];
extern unsigned short fn_8037D650(void *list, void **out, unsigned short max);
extern int fn_8036EEBC(void *, void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
static inline void fn_8036F350_check(unsigned int addr, int line, const char *msg,
                                     unsigned int val, char *file)
{
    int ok = 0;

    if ((addr & 0xFF000000u) == 0x80000000u)
        ok = 1;
    if (!ok && (addr & 0xFF800000u) == 0x7F000000u)
        ok = 1;
    if (!ok && (addr & 0xF8000000u) == 0x70000000u)
        ok = 1;
    if (!ok && (addr & 0xFF000000u) == 0x40000000u)
        ok = 1;
    if (!ok && (addr & 0xFF800000u) == 0x3F000000u)
        ok = 1;
    if (!ok && (addr & 0xF8000000u) == 0x30000000u)
        ok = 1;
    if (!ok && (addr & 0xFFFFC000u) == 0x20000000u)
        ok = 1;

    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(file, line, msg, val);
}
#pragma pop

// --- auto/text_8036F794.c
#pragma push
#pragma pop

// --- auto/text_8036FB7C.c
#pragma push

#pragma pop

// --- auto/text_80370708.c
#pragma push

#pragma pop

// --- auto/text_80370834.c
#pragma push
typedef struct Blk80370834 { int w[12]; } Blk80370834;
typedef void (*Fn80370834)(void *, unsigned int, int *, int *, float *, unsigned short *, float *, Blk80370834 *);
extern const float lbl_8055EBE0;
extern const float lbl_8055EBE4;
extern const float lbl_8055EBDC;
extern void PSMTXMultVec(const void *, const void *, void *);
extern double ceil(double);
extern void fn_803717D4(void *, void *);

#pragma pop

// --- auto/text_80370E3C.c
#pragma push
extern char lbl_804B0EF0[];
extern char lbl_804B0EC4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned short fn_8036CA04(void *, void *);
extern void fn_80367E34(void *, int, int, int);
extern void fn_80371924(char *);

extern char lbl_804B0030[];
void fn_80370E3C(char *self)
{
    int num;
    int numUndo;
    int hadReset;
    unsigned char *tracks;
    unsigned short i;

    if (*(int *)(self + 0x20) & 0x100) {
        return;
    }
    if (*(int *)(self + 0xc) != 1) {
        return;
    }
    if (*(int *)(self + 0xb4) != 0) {
        return;
    }
    if (*(unsigned short *)(self + 0xde) != 0) {
        return;
    }
    if (*(int *)(self + 0x20) & 4) {
        num = *(int *)(self + 0xe4);
        if ((unsigned short)(num + 1) >= 0xffff) {
            fn_8036CA04(*(void **)(self + 0xbc), self);
            return;
        }
    } else {
        num = *(int *)(self + 0xe4);
        if ((unsigned int)num >= *(unsigned short *)(self + 0x3c)) {
            fn_8036CA04(*(void **)(self + 0xbc), self);
            return;
        }
    }
    numUndo = (*(int *)(self + 0x20) & 4) ? -1 : *(unsigned short *)(self + 0x3c);
    hadReset = 0;
    if (num == 0) {
        i = 0;
    } else {
        int g = *(int *)(self + 0xb8);
        char *t = (char *)(*(int *)(g + 4) + g);
        t += *(int *)(t + 8);
        tracks = (unsigned char *)(t + *(unsigned short *)(t + 4) * 8);
        i = *(unsigned short *)(tracks + 6);
    }
    for (; i < *(unsigned short *)(tracks + 4); i++) {
        int e;
        if (i >= *(unsigned short *)(tracks + 4)) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B0030, 0x2e1, lbl_804B0EC4);
        }
        e = *(int *)(tracks + 8 + i * 4);
        if (*(unsigned char *)(e + 4) & 8) {
            continue;
        }
        if ((unsigned char)(*(unsigned char *)e + 0x55) > 1) {
            continue;
        }
        fn_80367E34(self + 0x21 + *(unsigned char *)(e + 1), *(int *)(self + 0xe4), *(unsigned short *)(self + 0xea), numUndo);
        if (*(unsigned char *)(e + 1) >= 0x70) {
            hadReset = 1;
        }
    }
    if (hadReset) {
        fn_80371924(self);
    }
}

#pragma pop

// --- auto/text_80371010.c
#pragma push
extern char lbl_8049123C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned short fn_8037D650(void *list, void **out, unsigned short count);

typedef struct Entry80371010 {
    void *vtable;
    void *unk_04;
    void *unk_08;
    void *unk_0c;
    void *unk_10;
    void *unk_14;
    void *unk_18;
    void *unk_1c;
} Entry80371010;

#pragma cplusplus on
class Obj80371010 {
public:
    void *unk_00;
    void *unk_04;
    void *unk_08;
    void *unk_0c;
    void *unk_10;
    void *unk_14;
    void *unk_18;
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
};
#pragma cplusplus on
extern "C" void fn_80371010(void *self)
{
    void *entries[0x200];
    unsigned short count;
    unsigned short i;

    if (*(unsigned int *)((char *)self + 0x20) & 0x200) {
        return;
    }
    if (*(unsigned short *)((char *)self + 0xc8) >= 0x200) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x3c2, lbl_8049123C + 0xf);
    }
    count = fn_8037D650((char *)self + 0xc0, entries, *(unsigned short *)((char *)self + 0xc8));
    for (i = 0; i < count; i++) {
        Obj80371010 *o = (Obj80371010 *)entries[i];
        o->v04();
    }
}

#pragma push
extern void PSMTXCopy(void *, void *);
extern void fn_803717D4(void *, void *);
extern void *fn_803713AC(void *, void *, int, int, int, int);
extern void MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(void *, const void *, const void *);
extern void fn_8037FE34(float, float, float, void *);
extern void PSMTXConcat(const void *, const void *, void *);
extern void fn_8037FFA0(void *, const void *, const void *);

void fn_803717D4(char *self, void *out)
{
    unsigned char m[0x30];
    int i;

    if (*(unsigned char *)(self + 0x120) == 0) {
        return;
    }
    if (*(int *)(self + 0xf4) == 0) {
        PSMTXCopy(*(char **)(self + 0xbc) + 0x54, self + 0x124);
    } else {
        fn_803717D4(*(char **)(self + 0xf4), m);
        fn_803713AC(self + 0x124, m, *(unsigned char *)(self + 0x64) & 1,
                    (*(unsigned char *)(self + 0x64) >> 1) & 1,
                    (signed char)*(unsigned char *)(self + 0x65),
                    (*(unsigned char *)(self + 0x64) >> 2) & 1);
    }
    MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(self + 0x124, self + 0x124, self + 0x90);
    fn_8037FE34(*(float *)(self + 0xa8), *(float *)(self + 0xac), *(float *)(self + 0xb0), m);
    PSMTXConcat(self + 0x124, m, self + 0x124);
    fn_8037FFA0(self + 0x124, self + 0x124, self + 0x9c);
    *(unsigned char *)(self + 0x120) = 0;
    if (out == 0) {
        out = self + 0x124;
    } else {
        for (i = 0; i < 3; i++) {
            ((int *)out)[i] = *(int *)(self + 0x124 + i * 4);
        }
    }
}
#pragma pop

#pragma push
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern int lbl_80557CB8;
void fn_80371924(char *self)
{
    char *p;
    char *q;
    char *r;

    *(unsigned char *)(self + 0x120) = 1;
    for (p = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0xc0, 0); p != 0;
         p = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0xc0, p)) {
        *(unsigned char *)(p + 0x8a) = 1;
        if (lbl_80557CB8 == (unsigned short)*(unsigned int *)(p + 8)) {
            lbl_80557CB8 = -1;
        }
    }
    if (*(void **)(self + 0xbc) == 0) {
        return;
    }
    for (q = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(*(char **)(self + 0xbc) + 0x24, 0); q != 0;
         q = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(*(char **)(self + 0xbc) + 0x24, q)) {
        if (*(unsigned char *)(q + 0x120) != 0) {
            continue;
        }
        r = *(char **)(q + 0xf4);
        do {
            if (r == self) {
                *(unsigned char *)(q + 0x120) = 1;
            }
            r = *(char **)(r + 0xf4);
        } while (r != 0);
    }
}
#pragma pop

// --- auto/text_803711D4.c
#pragma push
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void CalcGlobalMtx__Q34nw4r2ef15ParticleManagerFPQ34nw4r4math5MTX34(void *, void *);
extern void PSMTXInverse(const void *, void *);
extern void fn_803717D4(void *, void *);
extern void PSMTXConcat(const void *, const void *, void *);
extern void fn_80370834(void *, void *, void *);

void CalcEmission__Q34nw4r2ef7EmitterFv(char *self)
{
    char *pManager;
    float pmMtx[0xc];
    float space[0xc];

    if ((*(unsigned int *)(self + 0x20) & 0x200) != 0) {
        return;
    }
    if (*(int *)(self + 0xb4) != 0) {
        return;
    }
    *(int *)(self + 0xb4) = 1;
    if (*(unsigned short *)(self + 0xe8) != 0) {
        *(unsigned int *)(*(char **)(self + 0xbc) + 0x50) |= 0x10000;
    }
    if (*(int *)(self + 0xc) == 1) {
        pManager = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0xc0, 0);
        CalcGlobalMtx__Q34nw4r2ef15ParticleManagerFPQ34nw4r4math5MTX34(pManager, pmMtx);
        PSMTXInverse(pmMtx, pmMtx);
        fn_803717D4(self, space);
        PSMTXConcat(space, pmMtx, space);
        if (*(unsigned short *)(self + 0xde) != 0) {
            *(unsigned short *)(self + 0xde) -= 1;
            return;
        }
        fn_80370834(self, pManager, space);
        *(int *)(self + 0xe4) += 1;
    } else {
        if (*(unsigned short *)(self + 0xde) != 0) {
            *(unsigned short *)(self + 0xde) -= 1;
            return;
        }
        *(int *)(self + 0xe4) += 1;
    }
}

#pragma push
extern "C" {
extern const float lbl_8055EBE8;
extern float fn_80380150(char *, int);
extern void fn_803800A8(void *, void *, void *);
extern void fn_80380020(void *, const void *, const void *);
extern void fn_8037E3A0(void *, void *);
extern void fn_80371924(char *);
extern void PSMTXConcat(const float *, const float *, float *);
extern float *fn_8037FE34(float *, float, float, float);
}
typedef struct M34 { float m[12]; } M34;
extern "C" void fn_803711D4(char *self)
{
    M34 m98, m68, m38;
    float m8[12];
    int flags;

    if (*(int *)(self + 0xc) != 1) {
        if (*(int *)(self + 0xc) != 2) {
            return;
        }
    }
    flags = *(int *)(self + 0x24);
    if ((flags & 0x10000) || (flags & 0x8000)) {
        *(char *)(self + 0x120) = 1;
        *(float *)(self + 0xb0) = lbl_8055EBC4;
        *(float *)(self + 0xac) = lbl_8055EBC4;
        *(float *)(self + 0xa8) = lbl_8055EBC4;
        fn_803717D4(self, &m98);
        PSMTXConcat(*(float **)(*(char **)(self + 0xbc) + 0x20) + 0x10000 / 4 - 0x6fd4 / 4, m98.m, m68.m);
        m38 = m68;
        m38.m[0] = fn_80380150((char *)&m38, 0);
        m38.m[8] = lbl_8055EBC4;
        m38.m[4] = lbl_8055EBC4;
        m38.m[5] = fn_80380150((char *)&m38, 1);
        m38.m[9] = lbl_8055EBC4;
        m38.m[1] = lbl_8055EBC4;
        m38.m[10] = fn_80380150((char *)&m38, 2);
        m38.m[6] = lbl_8055EBC4;
        m38.m[2] = lbl_8055EBC4;
        if (*(int *)(self + 0x24) & 0x8000) {
            fn_8037FE34(m8, lbl_8055EBE8, lbl_8055EBC4, lbl_8055EBC4);
            PSMTXConcat(m38.m, m8, m38.m);
        }
        PSMTXInverse(&m68, &m68);
        PSMTXConcat(m68.m, m38.m, m68.m);
        fn_803800A8(&m68, &m68, self + 0xa8);
        fn_80380020(&m68, self + 0x9c, &m68);
        fn_8037E3A0(&m68, self + 0xa8);
        fn_80371924(self);
    }
}

extern void PSMTXIdentity(void *);
extern void fn_8037E5F8(void *, void *);
extern void fn_8037D968(void *, void *);
extern void fn_8037E72C(void *, void *);
extern "C" void *fn_803713AC(void *dst, void *src, int scale, int rotate, int amount, int pivot)
{
    struct Matrix { float m[12]; };
    float m[12], pos[3], scaled[3], size[3], inv[3];
    float factor;
    signed char percent = amount;
    if (!((((((((u32)dst & 0xff000000U) == 0x80000000U || ((u32)dst & 0xff800000U) == 0x81000000U) || ((u32)dst & 0xf8000000U) == 0x90000000U) || ((u32)dst & 0xff000000U) == 0xc0000000U) || ((u32)dst & 0xff800000U) == 0xc1000000U) || ((u32)dst & 0xf8000000U) == 0xd0000000U) || ((u32)dst & 0xffffc000U) == 0xe0000000U))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x459, lbl_8049123C + 0x241, dst);
    if (!((((((((u32)src & 0xff000000U) == 0x80000000U || ((u32)src & 0xff800000U) == 0x81000000U) || ((u32)src & 0xf8000000U) == 0x90000000U) || ((u32)src & 0xff000000U) == 0xc0000000U) || ((u32)src & 0xff800000U) == 0xc1000000U) || ((u32)src & 0xf8000000U) == 0xd0000000U) || ((u32)src & 0xffffc000U) == 0xe0000000U))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x45a, lbl_8049123C + 0x276, src);
    if (dst == src)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x45b, lbl_8049123C + 0x2a9);
    if (scale && rotate && percent == 100) {
        *(struct Matrix *)dst = *(struct Matrix *)src;
        return dst;
    }
    if (!scale && !rotate && !percent) {
        PSMTXIdentity(dst);
        return dst;
    }
    PSMTXIdentity(dst);
    fn_8037E5F8(src, pos);
    if (percent == 100)
        MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(dst, dst, pos);
    else if (percent) {
        factor = percent / 100.0f;
        scaled[0] = pos[0] * factor;
        scaled[1] = pos[1] * factor;
        scaled[2] = pos[2] * factor;
        MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(dst, dst, scaled);
    }
    if (rotate || scale) {
        if (pivot && percent != 100)
            MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(dst, dst, pos);
        if (rotate) {
            fn_8037D968(src, m);
            PSMTXConcat(dst, m, dst);
        }
        if (scale) {
            fn_8037E72C(src, size);
            fn_8037FFA0(dst, dst, size);
        }
        if (pivot && percent != 100) {
            inv[0] = -pos[0];
            inv[1] = -pos[1];
            inv[2] = -pos[2];
            MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(dst, dst, inv);
        }
    }
    return dst;
}

#pragma pop

#pragma pop

// --- auto/text_803713AC.c
#pragma push

#pragma pop

// --- auto/text_80371924.c
#pragma push

#pragma pop

#pragma cplusplus reset
#pragma pop

// --- auto/text_803710C0.c
#pragma push

#pragma pop

// --- auto/text_803711D4.c
#pragma push

#pragma pop

// --- auto/text_803713AC.c
#pragma push

#pragma pop

// --- auto/text_803717D4.c
#pragma push

#pragma pop

// --- auto/text_80371924.c
#pragma push

#pragma pop

// --- auto/text_80371A2C.c
#pragma push
unsigned short fn_80371A2C(char *p) { return *(unsigned short *)(p + 0xc8); }
#pragma pop

// --- auto/text_80371A34.c
#pragma push
struct S_80371A34 { char pad[0xc0]; int x; int y; unsigned short count; };
extern char lbl_8049123C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(void *, unsigned);

void fn_80371A34(struct S_80371A34 *s, unsigned idx) {
    if (idx >= s->count) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x4f5, lbl_8049123C + 0x2ce);
    }
    List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs((char *)s + 0xc0, idx);
}

extern int fn_80371BD8(void *, void *, int, int, int);
int fn_80371A98(u32 id, Ar80371A98 *info)
{
  char *new_var2;
  int *new_var3;
  int r5 = 1;
  int r6 = 1;
  int r7 = 1;
  void *new_var;
  int r9 = 1;
  int r8 = 1;
  int r10 = 1;
  if (((id & 0xFF000000) != 0x80000000) && ((id & 0xFFFF8000) != 0x7F000000))
  {
    r10 = 0;
  }
  if (r10 != 0)
  {
    goto chk2;
  }
  new_var2 = lbl_8049123C + 0x302;
  new_var3 = &info->pad0;
  if ((id & 0xF8000000) != 0x70000000)
  {
    r9 = 0;
  }
  chk2:
  if (r9 != 0)
  {
    goto chk3;
  }

  new_var = info->arg;
  if ((id & 0xFF000000) != 0x40000000)
  {
    r8 = 0;
  }
  chk3:
  if (r8 != 0)
  {
    goto chk4;
  }

  if ((id & 0xFFFF8000) != 0x3F000000)
  {
    r7 = 0;
  }
  chk4:
  if (r7 != 0)
  {
    goto chk5;
  }

  if ((id & 0xF8000000) != 0x30000000)
  {
    r6 = 0;
  }
  chk5:
  if (((int) r6) != 0)
  {
    goto chk6;
  }

  if ((id & 0xFFFFC000) != 0x20000000)
  {
    ;
  }
  chk6:
  if (0 != 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x509, new_var2, id);
  }

  info->field0 += fn_80371BD8((void *) id, new_var, (int) (*new_var3), 0, 0);
  return info->field0;
}

#pragma pop

// --- auto/text_80371A98.c
#pragma push

#pragma pop
