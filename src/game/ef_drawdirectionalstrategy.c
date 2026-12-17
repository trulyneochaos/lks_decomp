// ef_drawdirectionalstrategy.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 16 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803506B8.c
#pragma push
typedef struct Vec3S { float x, y, z; } VecS;
#pragma pop

// --- auto/text_803508E0.c
#pragma push

void fn_803506B8(void)
{
}

void fn_803508E0(void) {}
#pragma pop

// --- auto/text_803508E4.c
#pragma push
typedef struct Vec3F { float x, y, z; } VecT;

static inline void PSVECSubtract(const VecT *a, const VecT *b, VecT *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline void PSVECAdd(const VecT *a, const VecT *b, VecT *out)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

static inline void GXPosition3f32(float x, float y, float z)
{
    *(volatile float *)0xCC008000 = x;
    *(volatile float *)0xCC008000 = y;
    *(volatile float *)0xCC008000 = z;
}

static inline void GXTexCoord2u8(unsigned char s, unsigned char t)
{
    *(volatile unsigned char *)0xCC008000 = s;
    *(volatile unsigned char *)0xCC008000 = t;
}

typedef struct { float x, y, z; } VecT8 __attribute__((aligned(8)));
typedef struct { unsigned int w[12]; } Copy30_t;

#pragma paired on

void fn_803508E4(const VecT *p1, const VecT *p2, const VecT *p3, int tex)
{
    GXBegin(0x80, 0, 4);
    GXPosition3f32(p1->x - p2->x, p1->y - p2->y, p1->z - p2->z);
    if (tex != 0)
        GXTexCoord2u8(0, tex);
    GXPosition3f32(p1->x - p3->x, p1->y - p3->y, p1->z - p3->z);
    if (tex != 0)
        GXTexCoord2u8(1, tex);
    GXPosition3f32(p1->x + p2->x, p1->y + p2->y, p1->z + p2->z);
    if (tex != 0)
        GXTexCoord2u8(2, tex);
    GXPosition3f32(p1->x + p3->x, p1->y + p3->y, p1->z + p3->z);
    if (tex != 0)
        GXTexCoord2u8(3, tex);
}

#pragma pop

// --- auto/text_80350A70.c
#pragma push
#pragma push
#undef lbl_8048FB4C
#define lbl_8048FB4C lbl_8048FB4C_FWD
#define lbl_80556EA0 lbl_80556EA0_FWD
extern char lbl_8048FB4C_FWD[];
extern char lbl_80556EA0_FWD[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8035CBD4(float *, void *, float *, void *);
extern void fn_80350E64();
extern void fn_80352398();
extern void GXEnableTexOffsets(int, int, int);
extern void GXSetArray(int, const void *, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetCurrentMtx(int);
#pragma pop

// --- auto/text_80350E5C.c
#pragma push
void* fn_80350E5C(void* object)
{
    return (char*)object + 0x9C;
}

extern char lbl_804B03E4[], lbl_804B03BC[];
extern char lbl_804B0324[], lbl_804B02EC[], lbl_804B03A8[], lbl_804B0374[];
extern float lbl_8055EA68;
extern float lbl_8055EA84;
extern void fn_8037FB6C(float *, float *);
#define CHK(p, ok) do { \
    int v5 = 1, v4 = 1, v3 = 1, v2 = 1, v1 = 1, v0 = 1; \
    if (!(((unsigned)(p) & 0xFF000000) == 0x80000000 || ((unsigned)(p) & 0xFF800000) == 0x81000000)) v0 = 0; \
    if (!(v0 || ((unsigned)(p) & 0xF8000000) == 0x90000000)) v1 = 0; \
    if (!(v1 || ((unsigned)(p) & 0xFF000000) == 0xC0000000)) v2 = 0; \
    if (!(v2 || ((unsigned)(p) & 0xFF800000) == 0xC1000000)) v3 = 0; \
    if (!(v3 || ((unsigned)(p) & 0xF8000000) == 0xD0000000)) v4 = 0; \
    if (!(v4 || ((unsigned)(p) & 0xFFFFC000) == 0xE0000000)) v5 = 0; \
    ok = v5; \
} while (0)
extern float lbl_8055EA80;
extern void GXGetProjectionv(float *);
extern void PSMTXMultVec(void *, void *, void *);
extern int fn_8037F898(void *);
extern void fn_80352164(float *, float, float, float, float, float, float, float, float, float, float, float, float);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_8035172C(char *self, char *out)
{
    float proj[4];
    float v[3];
    float s;

    if (out == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B03E4, 0x7b, lbl_804B03BC, 0);
    }
    fn_80352164((float *)out, *(float *)self, *(float *)(self + 4), *(float *)(self + 8),
                *(float *)(self + 0xc), *(float *)(self + 0x10), *(float *)(self + 0x14),
                *(float *)(self + 0x18), *(float *)(self + 0x1c), *(float *)(self + 0x20),
                *(float *)(self + 0x24), *(float *)(self + 0x28), *(float *)(self + 0x2c));
    if (lbl_8055EA80 == *(float *)(self + 0x88)) {
        *(float *)(out + 0x2c) = *(float *)(out + 0x2c) + *(float *)(self + 0x88);
        return out;
    }
    GXGetProjectionv(proj);
    switch ((int)proj[0]) {
    case 1:
        *(float *)(out + 0x2c) += *(float *)(self + 0x88);
        break;
    case 0:
        PSMTXMultVec(self, self + 0x8c, v);
        if (fn_8037F898(v) != 0) {
            s = *(float *)(self + 0x88);
            if (v[2] >= lbl_8055EA80) {
                *(float *)(out + 0xc) = v[0] * s + *(float *)(out + 0xc);
                *(float *)(out + 0x1c) = v[1] * s + *(float *)(out + 0x1c);
                *(float *)(out + 0x2c) = v[2] * s + *(float *)(out + 0x2c);
            } else {
                *(float *)(out + 0xc) = *(float *)(out + 0xc) - v[0] * s;
                *(float *)(out + 0x1c) = *(float *)(out + 0x1c) - v[1] * s;
                *(float *)(out + 0x2c) = *(float *)(out + 0x2c) - v[2] * s;
            }
        }
        break;
    default:
        *(float *)(out + 0x2c) += *(float *)(self + 0x88);
        break;
    }
    return out;
}

#pragma pop

// --- auto/text_80350E64.c
#pragma push

#pragma pop

// --- auto/text_8035172C.c
#pragma push

#pragma pop

// --- auto/text_803518FC.c
#pragma push
typedef struct { float x, y, z, w; } Vec3;

extern float lbl_8055EA70;
float FrSqrt__Q24nw4r4mathFf(float x);

extern float lbl_8055EA70;
float FrSqrt__Q24nw4r4mathFf(float x);
int fn_803518FC(register Vec3 *v)
{
    float len = v->x * v->x + v->y * v->y + v->z * v->z;
    double s1, s2, s3;

    if (len < lbl_8055EA70)
        return 0;
    len = FrSqrt__Q24nw4r4mathFf(len);
    s1 = v->x * len;
    s2 = v->y * len;
    s3 = v->z * len;
    v->x = s1;
    v->y = s2;
    v->z = s3;
    return 1;
}
#pragma pop

// --- auto/text_8035196C.c
#pragma push
int fn_8035196C(void *self)
{
    return *(int *)((char *)self + 0x3c);
}

int fn_80351974(void *self, char *table)
{
    return *(int *)(table + *(unsigned short *)((char *)self + 0x42));
}

float fn_80351980(void *self)
{
    char *p = *(char **)((char *)self + 0xc8);
    float v = *(float *)((char *)self + 0x30) * *(float *)((char *)self + 0x38);

    return v * *(float *)(p + 0x58);
}

float fn_8035199C(void *self)
{
    char *p = *(char **)((char *)self + 0xc8);
    int mode = *(unsigned short *)(*(char **)(p + 0x24) + 0x9c) & 0x6000;
    float v;

    switch (mode) {
    case 0x4000:
        v = *(float *)((char *)self + 0x34) * *(float *)((char *)self + 0x38);
        break;
    case 0x2000:
        v = *(float *)((char *)self + 0x30) * *(float *)((char *)self + 0x3c);
        break;
    case 0x6000:
        v = *(float *)((char *)self + 0x30) * *(float *)((char *)self + 0x38);
        break;
    default:
        v = *(float *)((char *)self + 0x34) * *(float *)((char *)self + 0x3c);
        break;
    }
    return v * *(float *)(p + 0x5c);
}

extern char lbl_804B0368[], lbl_804B0330[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float *fn_80351A18(float *self, float *out)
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0368, 0x128, lbl_804B0330, out);
    }
    x = self[43] - self[46];
    y = self[44] - self[47];
    z = self[45] - self[48];
    out[0] = x;
    out[1] = y;
    out[2] = z;
    return out;
}

void fn_80351B74(float *out, char *self, int mode)
{
    float v[3];
    float a[2], b[2], c[2];
    int ok;
    CHK(self, ok);
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FB4C, 0xe8, lbl_8048FB4C + 0x12b, self);
    CHK(v, ok);
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0324, 0xe0, lbl_804B02EC, v);
    v[0] = *(float *)(self + 0x40);
    v[1] = *(float *)(self + 0x44);
    v[2] = *(float *)(self + 0x48);
    if (*(unsigned char *)(self + 0x9a) != 0)
        v[0] = v[0] + lbl_8055EA84 * (float)*(unsigned char *)(self + 0x9a);
    if (*(unsigned char *)(self + 0x9b) != 0)
        v[1] = v[1] + lbl_8055EA84 * (float)*(unsigned char *)(self + 0x9b);
    if (*(unsigned char *)(self + 0x9c) != 0)
        v[2] = v[2] + lbl_8055EA84 * (float)*(unsigned char *)(self + 0x9c);
    self = *(char **)(self + 0xc8);
    ok = (((unsigned)v & 0xFF000000) == 0x80000000 || ((unsigned)v & 0xFF800000) == 0x81000000 ||
          ((unsigned)v & 0xF8000000) == 0x90000000 || ((unsigned)v & 0xFF000000) == 0xC0000000 ||
          ((unsigned)v & 0xFF800000) == 0xC1000000 || ((unsigned)v & 0xF8000000) == 0xD0000000 ||
          ((unsigned)v & 0xFFFFC000) == 0xE0000000) ? 1 : 0;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B03A8, 0x240, lbl_804B0374, v);
    v[0] += *(float *)(self + 0x60);
    v[1] += *(float *)(self + 0x64);
    v[2] += *(float *)(self + 0x68);
    a[1] = lbl_8055EA80; a[0] = lbl_8055EA68;
    b[1] = lbl_8055EA80; b[0] = lbl_8055EA68;
    c[1] = lbl_8055EA80; c[0] = lbl_8055EA68;
    switch (mode) {
    case 0:
        if (lbl_8055EA80 != v[0]) fn_8037FB6C(&a[1], &a[0]);
        out[1] = lbl_8055EA80; out[0] = lbl_8055EA68; out[2] = lbl_8055EA80; out[3] = lbl_8055EA80;
        out[4] = lbl_8055EA80; out[5] = a[0]; out[6] = -a[1]; out[7] = lbl_8055EA80;
        out[8] = lbl_8055EA80; out[9] = a[1]; out[10] = a[0]; out[11] = lbl_8055EA80;
        break;
    case 1:
        if (lbl_8055EA80 != v[1]) fn_8037FB6C(&b[1], &b[0]);
        out[0] = b[0]; out[1] = lbl_8055EA80; out[2] = b[1]; out[3] = lbl_8055EA80;
        out[4] = lbl_8055EA80; out[5] = lbl_8055EA68; out[6] = lbl_8055EA80; out[7] = lbl_8055EA80;
        out[8] = -b[1]; out[9] = lbl_8055EA80; out[10] = b[0]; out[11] = lbl_8055EA80;
        break;
    case 2:
        if (lbl_8055EA80 != v[2]) fn_8037FB6C(&c[1], &c[0]);
        out[0] = c[0]; out[1] = -c[1]; out[2] = lbl_8055EA80; out[3] = lbl_8055EA80;
        out[4] = c[1]; out[5] = c[0]; out[6] = lbl_8055EA80; out[7] = lbl_8055EA80;
        out[8] = lbl_8055EA80; out[9] = lbl_8055EA80; out[10] = lbl_8055EA68; out[11] = lbl_8055EA80;
        break;
    default: {
        float sx, cx, sy, cy, sz, cz;
        if (lbl_8055EA80 != v[0]) fn_8037FB6C(&a[1], &a[0]);
        if (lbl_8055EA80 != v[1]) fn_8037FB6C(&b[1], &b[0]);
        if (lbl_8055EA80 != v[2]) fn_8037FB6C(&c[1], &c[0]);
        sx = a[1]; cx = a[0]; sy = b[1]; cy = b[0]; sz = c[1]; cz = c[0];
        out[8] = -sy;
        out[3] = lbl_8055EA80; out[7] = lbl_8055EA80; out[11] = lbl_8055EA80;
        out[6] = cx*sy*sz - sx*cz;
        out[1] = sx*sy*cz - cx*sz;
        out[2] = cx*sy*cz + sx*sz;
        out[5] = sx*sy*sz + cx*cz;
        out[10] = cx*cy;
        out[4] = cy*sz;
        out[0] = cy*cz;
        out[9] = cy*sx;
        break;
    }
    }
}

#pragma pop

// --- auto/text_80351A18.c
#pragma push

#pragma pop

// --- auto/text_80351B74.c
#pragma push

#pragma pop

// --- auto/text_80352164.c
#pragma push
void fn_80352164(float* p, float a, float b, float c, float d, float e, float f,
                 float g, float h, float i, float j, float k, float l)
{
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
    p[4] = e;
    p[5] = f;
    p[6] = g;
    p[7] = h;
    p[8] = i;
    p[9] = j;
    p[10] = k;
    p[11] = l;
}

extern float lbl_8055EA68;
#pragma fp_contract off
void fn_803521A8(float *out, int dir, float sin, float cos, float *m, float ty, float tx)
{
    float h, q, f0, p, w;
    float a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11;
    float b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10, b11;

    if (dir == 0) {
        h = ty + tx;
        f0 = cos * sin;
        q = h - lbl_8055EA68;
        w = ty * tx;
        q = tx * q;
        p = cos * cos;
        a0 = m[0] * sin;
        a1 = m[1] * q - m[0] * f0;
        a2 = m[2] * sin;
        a3 = m[3] * q - m[2] * f0;
        a4 = m[4] * sin;
        a5 = m[5] * w;
        a6 = m[6] * q - m[4] * f0;
        a7 = m[8] * sin;
        a8 = m[9] * sin;
        a9 = m[10] * q - m[8] * f0;
        a10 = m[10] * sin;
        a11 = m[11] * w;
        out[0] = a0;
        out[1] = a1;
        out[2] = a2;
        out[3] = a3;
        out[4] = a4;
        out[8] = a7;
        out[9] = a8;
        out[10] = a10;
        out[0] = a4;
        out[4] = a7;
        out[5] = a6;
        out[6] = a8;
        out[7] = a9;
        out[8] = a10;
        out[9] = a11;
        out[10] = a6;
    }
    out[11] = m[11] * q - m[10] * w + m[10] * cos;
    out[1] = m[6] * q + m[4] * w;
    out[3] = m[2] * cos + m[4] * w;
}
extern char lbl_8048FB4C[];
extern char lbl_80556EA0[];
extern void fn_8035CBD4();
extern void GXEnableTexOffsets(int, int, int);
extern void GXSetArray(int, const void *, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetCurrentMtx(int);
extern void fn_8035CBD4(float *, void *, float *, void *);
void fn_80352C94(float *self, void *a, unsigned int flags)
{
    unsigned int addr = (unsigned int)a;
    int f1, f2, f3, f4, f5, f6, ok;

    f1 = 1;
    f2 = 1;
    f3 = 1;
    f4 = 1;
    f5 = 1;
    f6 = 1;
    ok = 1;
    if ((addr & 0xff000000) != 0x80000000) {
        ok = 0;
    }
    if (ok) {
        if ((addr & 0xff800000) != 0x81000000) {
            f1 = 0;
        }
    }
    if (f1) {
        if ((addr & 0xf8000000) != 0x90000000) {
            f2 = 0;
        }
    }
    if (f2) {
        if ((addr & 0xff000000) != 0xc0000000) {
            f3 = 0;
        }
    }
    if (f3) {
        if ((addr & 0xff800000) != 0xc1000000) {
            f4 = 0;
        }
    }
    if (f4) {
        if ((addr & 0xf8000000) != 0xd0000000) {
            f5 = 0;
        }
    }
    if (f5) {
        if ((addr & 0xffffc000) != 0xe0000000) {
            f6 = 0;
        }
    }
    if (f6) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FB4C, 0x27f, lbl_8048FB4C + 0x4f, a);
    }

    fn_8035CBD4(self, a, (float *)(*(int *)((char *)a + 0x24) + 0x9c), (void *)flags);
    GXEnableTexOffsets(0, 1, 1);
    GXSetArray(0xd, lbl_80556EA0, 2);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    if (*(unsigned char *)((char *)self + 0xc0) != 0) {
        GXSetVtxDesc(0xd, 2);
    }
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 0, 0);
    GXSetCurrentMtx(0);
}

extern void fn_80350020();
extern void fn_803501EC();
extern void fn_803502A8();
extern void fn_803502C4();
extern void fn_803503D4();
extern void CalcAhead_NoDesign__Q34nw4r2ef16DrawStrategyImplFPQ34nw4r4math4VEC3PQ44nw4r2ef16DrawStrategyImpl12AheadContextPQ34nw4r2ef8Particle();
void fn_80352E58(char *self, char *pManager)
{
    char *pm;
    char *res;
    unsigned int addr;
    int a, b, c, d, e, f;
    void (*ahead)(float *, char *, void *);
    float *vec;

    addr = (unsigned int)pManager;
    a = 1;
    b = 1;
    c = 1;
    d = 1;
    e = 1;
    f = 1;
    if ((addr & 0xff000000) != 0x80000000 &&
        (addr & 0xff800000) != 0x81000000) {
        f = 0;
    }
    if (f && (addr & 0xf8000000) != 0x90000000) {
        e = 0;
    }
    if (e && (addr & 0xff000000) != 0xc0000000) {
        d = 0;
    }
    if (d && (addr & 0xff800000) != 0xc1000000) {
        c = 0;
    }
    if (c && (addr & 0xf8000000) != 0xd0000000) {
        b = 0;
    }
    if (b && (addr & 0xffffc000) != 0xe0000000) {
        a = 0;
    }
    if (a != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FB4C, 0x2a2, lbl_8048FB4C + 0x4f, pManager);
    }
    pm = *(char **)(pManager + 0x24);
    addr = (unsigned int)pm;
    if ((addr & 0xff000000) != 0x80000000 &&
        (addr & 0xff800000) != 0x81000000) {
        f = 0;
    }
    if (f && (addr & 0xf8000000) != 0x90000000) {
        e = 0;
    }
    if (e && (addr & 0xff000000) != 0xc0000000) {
        d = 0;
    }
    if (d && (addr & 0xff800000) != 0xc1000000) {
        c = 0;
    }
    if (c && (addr & 0xf8000000) != 0xd0000000) {
        b = 0;
    }
    if (b && (addr & 0xffffc000) != 0xe0000000) {
        a = 0;
    }
    if (a != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FB4C, 0x2a3, lbl_8048FB4C + 0x80, pm);
    }
    res = pm + 0x9c;
    addr = (unsigned int)res;
    if ((addr & 0xff000000) != 0x80000000 &&
        (addr & 0xff800000) != 0x81000000) {
        f = 0;
    }
    if (f && (addr & 0xf8000000) != 0x90000000) {
        e = 0;
    }
    if (e && (addr & 0xff000000) != 0xc0000000) {
        d = 0;
    }
    if (d && (addr & 0xff800000) != 0xc1000000) {
        c = 0;
    }
    if (c && (addr & 0xf8000000) != 0xd0000000) {
        b = 0;
    }
    if (b && (addr & 0xffffc000) != 0xe0000000) {
        a = 0;
    }
    if (a != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FB4C, 0x2a6, lbl_8048FB4C + 0xbc, res);
    }
    switch (*(unsigned char *)(res + 0x12)) {
    case 0:
    case 6:
    case 7:
        ahead = fn_80350020;
        break;
    case 1:
        ahead = fn_803501EC;
        break;
    case 2:
        ahead = fn_803502A8;
        break;
    case 3:
        ahead = fn_803502C4;
        break;
    case 4:
        ahead = CalcAhead_NoDesign__Q34nw4r2ef16DrawStrategyImplFPQ34nw4r4math4VEC3PQ44nw4r2ef16DrawStrategyImpl12AheadContextPQ34nw4r2ef8Particle;
        break;
    default:
        ahead = fn_803503D4;
        break;
    }
    vec = *(float **)((char *)self + 0x24);
    ahead(vec, (char *)pManager + 0x9c, *(void **)((char *)pManager + 0x24));
}

#pragma pop

// --- auto/text_803521A8.c
#pragma push
#pragma pop

// --- auto/text_80352398.c
#pragma push

#pragma pop

// --- auto/text_80352C94.c
#pragma push

#pragma pop

// --- auto/text_80352E58.c
#pragma push
#pragma paired on
static inline int ptrOk(unsigned int addr)
{
    if ((addr & 0xff000000) == 0x80000000) return 1;
    if ((addr & 0xff800000) == 0x81000000) return 1;
    if ((addr & 0xf8000000) == 0x90000000) return 1;
    if ((addr & 0xff000000) == 0xc0000000) return 1;
    if ((addr & 0xff800000) == 0xc1000000) return 1;
    if ((addr & 0xf8000000) == 0xd0000000) return 1;
    if ((addr & 0xffffc000) == 0xe0000000) return 1;
    return 0;
}

#pragma pop
