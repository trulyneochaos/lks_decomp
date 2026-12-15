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
#pragma pop

// --- auto/text_80371A98.c
#pragma push

#pragma pop
