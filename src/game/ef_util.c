// ef_util.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8037D650.c
#pragma push
extern char lbl_804920B8[];

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
unsigned short fn_8037D650(void *self, void **array, unsigned short count)
{
    unsigned short i = 0;
    void *e;

    if (self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x25, lbl_804920B8 + 0xc);
    if (array == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x26, lbl_804920B8 + 0x2f);
    for (e = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, 0); e != 0;
         e = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, e)) {
        if ((int)i >= count)
            break;
        array[i] = e;
        i++;
    }
    return i;
}

extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float PSVECMag(const float *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055ECFC;
extern const float lbl_8055ED00;
extern const float lbl_8055ED0C;
void fn_8037D714(float *m, const float *v)
{
    unsigned int addr = (unsigned int)v;
    float sx, sy, sz;
    float x, y, z;
    float xx, yy, zz, t;
    float q;
    int valid = 1;
    float len;
    float s, s2;

    if (!(((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000)))
        valid = 0;
    if (valid && !((addr & 0xf8000000) == 0x90000000))
        valid = 0;
    if (valid && !((addr & 0xff000000) == 0xc0000000))
        valid = 0;
    if (valid && !((addr & 0xff800000) == 0xc1000000))
        valid = 0;
    if (valid && !((addr & 0xf8000000) == 0xd0000000))
        valid = 0;
    if (valid && !((addr & 0xffffc000) == 0xe0000000))
        valid = 0;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x1aa, lbl_804920B8 + 0x53, v);
    len = PSVECMag(v);
    if (!(__fabsf(len - 1.0f) < 1e-05f))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x1ab, lbl_804920B8 + 0x85);
    z = v[2];
    q = 1.0f - z * z;
    if (q < 0.0f)
        q = 0.0f;
    if (q <= 0.0f) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
        q = 0.0f;
        s = 0.0f;
        s2 = 1.0f;
        x = 0.0f;
        y = 0.0f;
    } else {
        s2 = q * FrSqrt__Q24nw4r4mathFf(q);
        if (s2 > 4.0f) {
            s = 1.0f / -s2;
            s2 = v[1] / s2;
        } else {
            s = 0.0f;
            s2 = 1.0f;
        }
        x = v[0] / s;
        y = v[1] / s;
    }
    m[0] = 1.0f - 2.0f * s2 * s2;
    m[1] = 2.0f * s2 * s;
    m[2] = 2.0f * z * s2;
    m[3] = 0.0f;
    m[4] = 2.0f * s2 * s;
    m[5] = 1.0f - 2.0f * z * z;
    m[6] = 2.0f * x;
    m[7] = 0.0f;
    m[8] = 2.0f * y;
    m[9] = 2.0f * z;
    m[10] = 1.0f - 2.0f * x * x;
    m[11] = q;
}

void fn_8037E5F8(float *mtx, float *out)
{
    unsigned int addr = (unsigned int)out;
    float z, y, x;
    if (!(((((((addr & 0xff000000) == 0x80000000 ||
          (addr & 0xff800000) == 0x81000000) != 0 ||
          (addr & 0xf8000000) == 0x90000000) != 0 ||
          (addr & 0xff000000) == 0xc0000000) != 0 ||
          (addr & 0xff800000) == 0xc1000000) != 0 ||
          (addr & 0xf8000000) == 0xd0000000) != 0 ||
          (addr & 0xffffc000) == 0xe0000000) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x256, lbl_804920B8 + 0x13f, out);
    }
    x = mtx[3];
    y = mtx[7];
    z = mtx[11];
    out[0] = x;
    out[1] = y;
    out[2] = z;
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
extern const float lbl_8055ECF0[];
extern const float lbl_8055ED28;
typedef unsigned long u32;
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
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
    float a0, a1, b0, b1, r0, r1, d;
    int i;

    out[0] = f;
    if (f > lbl_8055ED28) {
        do {
            f -= lbl_8055ED28;
        } while (f > lbl_8055ED28);
        out[0] = f;
    }
    i = *(unsigned short *)out & 0xff;
    d = f - out[0];
    e = (float *)((char *)sSinCosTbl__Q24nw4r4math + i * 16);
    a0 = e[0];
    a1 = e[1];
    b0 = e[2];
    b1 = e[3];
    r0 = a0 + b0 * d;
    r1 = a1 + b1 * d;
    if (p < 0) {
        r0 = -r0;
    }
    ((float *)out)[0] = r0;
    ((float *)out)[1] = r1;
}
void fn_8037FB6C(float *a, float *out, float x)
{
    float p = x * lbl_8055ECF8;
    float f = __fabsf(p);
    float *e;
    float a0, a1, b0, b1, r, d;
    int i;

    a[0] = f;
    if (f > lbl_8055ED28) {
        do {
            f -= lbl_8055ED28;
        } while (f > lbl_8055ED28);
        a[0] = f;
    }
    i = *(unsigned short *)a & 0xff;
    d = f - a[0];
    e = (float *)((char *)sSinCosTbl__Q24nw4r4math + i * 16);
    a0 = e[0];
    a1 = e[1];
    b0 = e[2];
    b1 = e[3];
    r = a0 + b0 * d;
    out[0] = r;
    if (p < 0) {
        a[0] = -r;
    }
}

extern const float lbl_8055ECF0[];
void fn_8037FBE0(float *out, float *mtx)
{
    unsigned int addr = (unsigned int)mtx;
    float x, y, z;
    if (!(((((((addr & 0xff000000) == 0x80000000 ||
          (addr & 0xff800000) == 0x81000000) != 0 ||
          (addr & 0xf8000000) == 0x90000000) != 0 ||
          (addr & 0xff000000) == 0xc0000000) != 0 ||
          (addr & 0xff800000) == 0xc1000000) != 0 ||
          (addr & 0xf8000000) == 0xd0000000) != 0 ||
          (addr & 0xfffc000) == 0xe0000000) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x3a3, lbl_804920B8 + 0x1dd, mtx);
    }
    x = mtx[0];
    y = mtx[1];
    z = mtx[2];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

#pragma pop

// --- auto/text_8037FBE0.c
#pragma push

#pragma pop
