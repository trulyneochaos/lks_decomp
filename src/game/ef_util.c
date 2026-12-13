// ef_util.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8037D650.c
#pragma push
extern char lbl_804920B8[];

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
unsigned short fn_8037D650(void *self, void **array, int count)
{
    unsigned short i;

    if (self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x25, lbl_804920B8 + 0xc);
    if (array == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x26, lbl_804920B8 + 0x2f);
    i = 0;
    while (i < count) {
        void *e = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, 0);
        if (e == 0)
            break;
        array[i] = e;
        i++;
    }
    return i;
}
#pragma pop

// --- auto/text_8037D714.c
#pragma push

#pragma pop

// --- auto/text_8037D968.c
#pragma push

#pragma pop

// --- auto/text_8037E3A0.c
#pragma push

#pragma pop

// --- auto/text_8037E5F8.c
#pragma push

#pragma pop

// --- auto/text_8037E72C.c
#pragma push

#pragma pop

// --- auto/text_8037F898.c
#pragma push

#pragma pop

// --- auto/text_8037FAFC.c
#pragma push
extern const float lbl_8055ECF8;
extern const float lbl_8055ED28;
extern float sSinCosTbl__Q24nw4r4math[][4];

typedef struct {
    float a, b;
} P2;

#pragma ps on
void fn_8037FAFC(float *out, float x)
{
    float p = x * lbl_8055ECF8;
    float f = __fabsf(p);
    float *e;
    float a0, a1, b0, b1, r0, r1, d, t;
    int i;

    *out = f;
    if (f > lbl_8055ED28) {
        do {
            f -= lbl_8055ED28;
        } while (f > lbl_8055ED28);
        *out = f;
    }
    i = *(unsigned short *)out & 0xff;
    t = *out;
    d = f - t;
    e = sSinCosTbl__Q24nw4r4math[i];
    a0 = e[0];
    a1 = e[1];
    b0 = e[2];
    b1 = e[3];
    r0 = a0 + b0 * d;
    r1 = a1 + b1 * d;
    if (p < 0) {
        r0 = -r0;
    }
    out[0] = r0;
    out[1] = r1;
}
void fn_8037FB6C(float *a, float *out, float x)
{
    float p = x * lbl_8055ECF8;
    float f = __fabsf(p);
    float *e;
    float a0, a1, b0, b1, r, d, t;
    int i;

    *a = f;
    if (f > lbl_8055ED28) {
        do {
            f -= lbl_8055ED28;
        } while (f > lbl_8055ED28);
        *a = f;
    }
    i = *(unsigned short *)a & 0xff;
    t = *a;
    d = f - t;
    e = sSinCosTbl__Q24nw4r4math[i];
    a0 = e[0];
    a1 = e[1];
    b0 = e[2];
    b1 = e[3];
    r = a0 + b0 * d;
    *out = r;
    if (p < 0) {
        *a = -r;
    }
}
#pragma pop

// --- auto/text_8037FBE0.c
#pragma push

#pragma pop
