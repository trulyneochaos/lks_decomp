// ef_emitter.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 21 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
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

extern void fn_8036ECD8(void *);
extern unsigned short fn_8036CA04(void *, void *);
void fn_8036E948(char *self)
{
    void *entries[0x200];
    unsigned short count;
    unsigned short i;
    char *next;

    if (*(int *)(self + 0xf0) == 0) {
        return;
    }
    *(int *)(self + 0xf0) = 0;
    if (*(unsigned int *)(self + 0x20) & 1) {
        fn_8036E890(self);
    }
    fn_8036ECD8(self);
    if (!(*(unsigned int *)(self + 0x20) & 1)) {
        return;
    }
    if (*(unsigned short *)(*(char **)(self + 0xbc) + 0x2c) >= 0x200) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x55, lbl_8049123C + 0x6a);
    }
    count = fn_8037D650(*(char **)(self + 0xbc) + 0x24, entries,
                        *(unsigned short *)(*(char **)(self + 0xbc) + 0x2c));
    for (i = 0; i < count; i++) {
        next = entries[i];
        while (next != 0) {
            if (*(char **)(next + 0xf4) == self) {
                fn_8036E890(next);
            }
            if (*(int *)(next + 0xc) == 1) {
                fn_8036CA04(*(char **)(self + 0xbc), next);
            }
            next = *(char **)(next + 0xf4);
        }
    }
}

#pragma push
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055EBC4;
extern const float lbl_8055EBDC;
extern float PSVECSquareDistance(const void *, const void *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern void fn_8045BED0(const char *, int, const char *, ...);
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
        fn_8045BED0(lbl_804972A4, 0x273, lbl_80497281);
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

#pragma pop

// --- auto/text_8036ECD8.c
#pragma push

#pragma pop

// --- auto/text_8036EEBC.c
#pragma push

#pragma pop

// --- auto/text_8036F350.c
#pragma push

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

#pragma pop

// --- auto/text_80370E3C.c
#pragma push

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
extern void fn_803713AC(void *, void *, int, int, int, int);
extern void MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(void *, const void *, const void *);
extern void fn_8037FE34(float, float, float, void *);
extern void PSMTXConcat(const void *, const void *, void *);
extern void fn_8037FFA0(void *, const void *, const void *);
void fn_803717D4(char *self, void *out)
{
    unsigned char m[0x30];
    unsigned int *d, *s;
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
    if (out != 0) {
        d = (unsigned int *)out;
        s = (unsigned int *)(self + 0x124);
        for (i = 0; i < 0xc; i++) {
            d[i] = s[i];
        }
    } else {
        out = self + 0x124;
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
#pragma pop

// --- auto/text_803713AC.c
#pragma push

#pragma pop

// --- auto/text_80371924.c
#pragma push

#pragma pop

// --- auto/text_803713AC_old_marker.c
#pragma push
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern int lbl_80557CB8;
void fn_80371924_oldunused(char *self)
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
u32 fn_80371A98(u32 id, Ar80371A98 *info)
{
    int r5 = 1;
    int r6 = 1;
    int r7 = 1;
    int r8 = 1;
    int r9 = 1;
    int r10 = 1;

    if (!(((id >> 24) << 24) == 0x80000000u || ((id >> 9) << 9) == 0x7F000000u))
        r10 = 0;
    if (r10 != 0)
        goto chk2;
    if (((id >> 27) << 27) != 0x70000000u)
        r9 = 0;
chk2:
    if (r9 != 0)
        goto chk3;
    if (((id >> 24) << 24) != 0x40000000u)
        r8 = 0;
chk3:
    if (r8 != 0)
        goto chk4;
    if (((id >> 9) << 9) != 0x3F000000u)
        r7 = 0;
chk4:
    if (r7 != 0)
        goto chk5;
    if (((id >> 27) << 27) != 0x30000000u)
        r6 = 0;
chk5:
    if (r6 != 0)
        goto chk6;
    if (((id >> 14) << 14) != 0x20000000u)
        r5 = 0;
chk6:
    if (r5 != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049123C, 0x509, lbl_8049123C + 0x302, id);
    }
    info->field0 = info->field0 + fn_80371BD8((void *)id, info->arg, info->pad0, 0, 0);
    return info->field0;
}

#pragma pop

// --- auto/text_80371A98.c
#pragma push

#pragma pop
