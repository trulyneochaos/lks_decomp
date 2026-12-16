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
extern const float lbl_8055ED04;
void fn_8037D714(float *m, const float *v)
{
    unsigned int addr = (unsigned int)v;
    int a = 1, b = 1, c = 1, d = 1, e = 1, f = 1, g = 1;
    float z, q, s2, x, y;
    float len;

    if ((addr & 0xff000000) == 0x80000000 || (addr & 0xff800000) == 0x81000000)
        g = 0;
    if (g)
        f = 0;
    if (g && (addr & 0xff800000) == 0x7f000000)
        g = 0;
    if (g)
        e = 0;
    if (g && (addr & 0xf8000000) == 0x70000000)
        g = 0;
    if (g)
        d = 0;
    if (g && (addr & 0xff000000) == 0x40000000)
        g = 0;
    if (g)
        c = 0;
    if (g && (addr & 0xff800000) == 0x3f000000)
        g = 0;
    if (g)
        b = 0;
    if (g && (addr & 0xf8000000) == 0x30000000)
        g = 0;
    if (g)
        a = 0;
    if (g && (addr & 0xffffc000) == 0x20000000)
        g = 0;
    if (g)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x1aa, lbl_804920B8 + 0x53, v);
    len = PSVECMag(v);
    if (!(__fabsf(len - lbl_8055ED00) < lbl_8055ED04))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x1ab, lbl_804920B8 + 0x85);
    z = v[2];
    q = lbl_8055ED00 - z * z;
    if (q < lbl_8055ECFC)
        q = lbl_8055ECFC;
    if (q <= lbl_8055ECFC) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
        q = lbl_8055ECFC;
        s2 = lbl_8055ECFC;
    } else {
        s2 = q * FrSqrt__Q24nw4r4mathFf(q);
    }
    if (q > lbl_8055ED0C) {
        x = v[0] / q;
        y = v[1] / -q;
        s2 = -lbl_8055ECFC;
    } else {
        x = lbl_8055ECFC;
        y = lbl_8055ECFC;
        s2 = lbl_8055ED00;
    }
    m[2] = z * s2;
    m[0] = s2;
    m[1] = y;
    m[3] = lbl_8055ECFC;
    m[4] = s2;
    m[5] = y;
    m[6] = s2;
    m[7] = s2;
    m[8] = s2;
    m[9] = z;
    m[10] = s2;
    m[11] = s2;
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

void fn_8037F898(float *out, const float *v)
{
    unsigned int addr = (unsigned int)v;
    float x, y, z;
    float len, inv;

    {
        int valid = 1;
        if (!((addr & 0xFF000000) == 0x80000000 || (addr & 0xFF800000) == 0x81000000))
            valid = 0;
        if (valid && !((addr & 0xF8000000) == 0x90000000))
            valid = 0;
        if (valid && !((addr & 0xFF000000) == 0xC0000000))
            valid = 0;
        if (valid && !((addr & 0xFF800000) == 0xC1000000))
            valid = 0;
        if (valid && !((addr & 0xF8000000) == 0xD0000000))
            valid = 0;
        if (valid && !((addr & 0xFFFFC000) == 0xE0000000))
            valid = 0;
        if (!valid)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x2d8, lbl_804920B8 + 0xd8, v);
    }
    {
        int valid = 1;
        if (!((addr & 0xFF000000) == 0x80000000 || (addr & 0xFF800000) == 0x81000000))
            valid = 0;
        if (valid && !((addr & 0xF8000000) == 0x90000000))
            valid = 0;
        if (valid && !((addr & 0xFF000000) == 0xC0000000))
            valid = 0;
        if (valid && !((addr & 0xFF800000) == 0xC1000000))
            valid = 0;
        if (valid && !((addr & 0xF8000000) == 0xD0000000))
            valid = 0;
        if (valid && !((addr & 0xFFFFC000) == 0xE0000000))
            valid = 0;
        if (!valid)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x2d9, lbl_804920B8 + 0x1ab, v);
    }

    x = v[0];
    y = v[1];
    z = v[2];
    len = x * x + y * y + z * z;
    if (len != 0.0f) {
        inv = 1.0f / __fsqrt(len);
        x *= inv;
        y *= inv;
        z *= inv;
    }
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
const float lbl_8055ECFC;
const float lbl_8055ECF8;
const float lbl_8055ED00;
const float lbl_8055ED08;
const float lbl_8055ED10;
extern float fn_80380150(char *, int);
extern double fn_803D4D34(float);
extern double fn_803D4D38(float, float);
extern float fn_80451478(float);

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
    int valid = (v & 0xFF000000) == 0x80000000;
    if (!valid)
        valid = (v & 0xFF800000) == 0x81000000;
    if (!valid)
        valid = (v & 0xF8000000) == 0x90000000;
    if (!valid)
        valid = (v & 0xFF000000) == 0xC0000000;
    if (!valid)
        valid = (v & 0xFF800000) == 0xC1000000;
    if (!valid)
        valid = (v & 0xF8000000) == 0xD0000000;
    if (!valid)
        valid = (v & 0xFFFFC000) == 0xE0000000;
    return valid;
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
    int ok = IsValidPtr(mtx);
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804920B8, 0x3a3, lbl_804920B8 + 0x1dd, mtx);
    out[0] = mtx[0];
    out[1] = mtx[1];
    out[2] = mtx[2];
}

#pragma pop

// --- auto/text_8037FBE0.c
#pragma push

#pragma pop
