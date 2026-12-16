// snd_Sound3DCalculator.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80287FCC.c
#pragma push

#pragma pop

// --- auto/text_8028818C.c
#pragma push

#pragma pop

// --- auto/text_802882F0.c
#pragma push
typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    float x, y, z;
} V;

extern void Panic__Q44nw4r2dbFPCciPCce();
extern char lbl_8047C948[];
extern float PSVEC2(Vec *);
extern double fn_803D4D38(float, float);
extern int GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(void);
extern void PSMTXMultVec(void *, void *, void *);
extern float PSVECMag(void *);
extern void fn_802884C0(void *, float, float, float, float, float, float, void *, void *);
extern float lbl_8055D050;
extern void fn_80288B14(const V *, float, float, float *, float *);
extern void fn_802888D8(const void *, float, float, float, float, float *, float *);
extern float lbl_8055D0A4;
extern float lbl_8055D0A8;
extern float lbl_8055D0AC;
extern float lbl_8055D088;
extern float lbl_8055D070;
extern double lbl_8055D078;
extern double lbl_8055D080;
extern float lbl_8055D098;
extern float lbl_8055D09C;
extern double lbl_8055D090;
static inline float lerp(float c0, float c1, float t, float a, float b)
{
    return (c1 * a - c0 * t) / (b - t) + (c0 * b - c0 * t) / (b - t);
}
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern float PSVECDotProduct(const Vec *, const Vec *);
static inline void PSVECSubtract3(const Vec *a, const Vec *b, Vec *o)
{
    o->x = a->x - b->x;
    o->y = a->y - b->y;
    o->z = a->z - b->z;
}
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
static inline void vecps_sub(float *d, const float *a, const float *b)
{
    *(v2sf *)d = *(const v2sf *)a - *(const v2sf *)b;
    d[2] = a[2] - b[2];
}
typedef struct {
    float x, y, z;
    float pad[3];
    unsigned char unk1c;
    unsigned char unk1d;
    unsigned char unk1e;
    unsigned char unk1f;
    float radius;
} Obj;
typedef struct {
    Vec pos;
    Vec unk0c;
    unsigned char pad18[6];
    unsigned char unk1e;
    unsigned char pad1f;
    float unk20;
    float unk24;
} ObjA;
extern float lbl_8055D04C;
extern float lbl_8055D068;
extern float lbl_8055D06C;
static inline void PSVECSubtract(const void *pa, const void *pb, void *po)
{
    const Vec *a = (const Vec *)pa;
    const Vec *b = (const Vec *)pb;
    Vec *out = (Vec *)po;
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}
#pragma pop

// --- auto/text_802884C0.c
#pragma push

#pragma pop

// --- auto/text_802888D8.c
#pragma push

#pragma pop

// --- auto/text_80288B14.c
#pragma push
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#define INFI_DOUBLE(x) ((double)x)
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(void);
extern void PSMTXMultVec(void *, void *, void *);
extern float PSVECMag(void *);
extern void fn_802884C0(void *, float, float, float, float, float, float, void *, void *);
extern void fn_802888D8(const void *, float, float, float, float, float *, float *);
extern float lbl_8055D050;
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern double pow(double, double);
extern float lbl_8055D048;
extern float lbl_8055D04C;
extern double lbl_8055D058;
extern double lbl_8055D060;

typedef struct {
    float x, y, z;
    float pad;
} VEC4x;

static inline void PS_SUB_VEC4(VEC4x *dst, const VEC4x *a, const VEC4x *b)
{
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
}

static inline void PS_SUB_VEC4_Z(VEC4x *dst, const VEC4x *a)
{
    dst->z = a->z;
}

typedef struct {
    float x, y, z;
} VEC3x;

static inline void VEC3Sub(VEC3x *dst, const VEC3x *a, const VEC3x *b)
{
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
}
#define NPANIC_MSG(p) nullptr
void fn_80287FCC(void *mgr, void *listener, void *param, float *volume, int *priority)
{
    float vec[3];
    float mag;
    float volumeDiff;
    float distance;
    float priorityRange;
    unsigned char mode;
    float vol;
    int count;
    v2sf *pv = (v2sf *)vec;
    v2sf a0 = *(v2sf *)param;
    v2sf b0 = *(v2sf *)((char *)listener + 0x30);
    v2sf a1;
    v2sf b1;

    pv[0] = a0 - b0;
    a1 = *(v2sf *)((char *)param + 8);
    b1 = *(v2sf *)((char *)listener + 0x38);
    pv[1] = a1 - b1;

    mag = PSVECMag(vec);
    volumeDiff = (float)*((unsigned char *)param + 0x1d) * lbl_8055D048;
    distance = *(float *)((char *)listener + 0x50);
    priorityRange = *(float *)((char *)listener + 0x4c);
    count = *(int *)((char *)mgr + 0x1c);
    mode = *((unsigned char *)param + 0x1c);

    if (volume == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0xcf, lbl_8047C948 + 0x1a);
    }
    if (priority == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0xd0, lbl_8047C948 + 0x44);
    }

    vol = lbl_8055D050;
    if (mag > priorityRange) {
        switch (mode) {
        case 1:
            vol = 1.0f - (1.0f - volumeDiff) * ((mag - priorityRange) / distance);
            if (vol < lbl_8055D050) {
                vol = lbl_8055D050;
            }
            break;
        case 2:
            vol = (float)pow((double)volumeDiff, (double)((mag - priorityRange) / distance));
            break;
        default:
            break;
        }
    }

    *volume = vol;
    *priority = -(int)((lbl_8055D04C - vol) * (float)count);
}

void fn_8028818C(void *a, void *mtx, void *p3, void *src, void *dst1, void *dst2, void *p7)
{
    float vec[3];
    float f4, f5, f6;
    float mag;
    float d, b;
    int mode;
    float zero;

    (void)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    PSMTXMultVec(mtx, src, vec);
    mag = PSVECMag(vec);

    d = *((float *)((char *)a + 0x20));
    b = *((float *)((char *)mtx + 0x48));
    f6 = ((float *)p3)[3];
    f5 = ((float *)p3)[2];
    f4 = ((float *)p3)[1];
    zero = lbl_8055D050;
    mode = GetOutputMode__Q44nw4r3snd6detail9AxManagerFv();

    switch (mode) {
    case 0:
        fn_802888D8(vec, b, mag, d, f4, dst1, dst2);
        break;
    case 1:
        fn_802884C0(vec, b, mag, d, f4, f5, f6, dst1, dst2);
        break;
    default:
        *((float *)dst1) = zero;
        *((float *)dst2) = zero;
        break;
    }
}

void fn_802882F0(void *manager, ObjA *a, ObjA *p3, int p4, float *out)
{
    Vec v;
    float mag;
    float ang;
    float d1, d2;

    if (p4 == 0) {
        Panic__Q44nw4r2dbFPCciPCce(lbl_8047C948, 0x94, lbl_8047C948 + 0x70);
    }
    if (*(float *)((char *)manager + 0x24) == lbl_8055D050) {
        *out = lbl_8055D04C;
        return;
    }
    PSVECSubtract(p3, a, &v);
    mag = PSVECMag(&v);
    if (mag > lbl_8055D050) {
        float t = lbl_8055D04C / mag;
        v.x *= t;
        v.y *= t;
        v.z *= t;
    }
    ang = (float)p3->unk1e * lbl_8055D068;
    if (mag > lbl_8055D050) {
        d1 = a->pos.x * p3->pos.x;
        d1 += a->pos.y * p3->pos.y;
        d1 += a->pos.z * p3->pos.z;
        d2 = a->pos.x * v.x;
        d2 += a->pos.y * v.y;
        d2 += a->pos.z * v.z;
    } else {
        d1 = PSVECMag(&p3->pos);
        d2 = PSVECMag(&a->unk0c);
    }
    d1 = -d1 * ang;
    d2 = -d2 * ang;
    if (d2 > *(float *)((char *)manager + 0x24)) {
        *out = lbl_8055D050;
        return;
    }
    if (d1 <= *(float *)((char *)manager + 0x24)) {
        *out = lbl_8055D06C;
        return;
    }
    *out = (*(float *)((char *)manager + 0x24) - d2) / (*(float *)((char *)manager + 0x24) - d1);
}

extern double cos(double);
extern float lbl_8055D0A0;
void fn_802884C0(void *pos, float radius, float scale, float range, float front, float rear, float offset, void *out1, void *out2)
{
    float *pan = out1, *surround = out2;
    float a, d, x, y, leftRear, leftFront, center;
    int valid;
    if (!pan)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x123, lbl_8047C948 + 0x99);
    if (!surround)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x124, lbl_8047C948 + 0xc0);
    fn_80288B14(pos, scale, radius, &a, &d);
    valid = front >= lbl_8055D050 && front <= lbl_8055D070;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x131, lbl_8047C948 + 0xef, front, 0.0, 1.57079637);
    valid = rear >= lbl_8055D070 && rear <= lbl_8055D088;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x132, lbl_8047C948 + 0x14b, rear, 1.57079637, 3.14159274);
    leftRear = -rear;
    leftFront = -front;
    if (a < leftRear) {
        if (lbl_8055D098 == leftRear)
            x = lbl_8055D09C;
        else
            x = a * lbl_8055D04C / (lbl_8055D098 - leftRear) + (lbl_8055D088 - leftRear * lbl_8055D050) / (lbl_8055D098 - leftRear);
        y = lbl_8055D04C;
    } else if (a < lbl_8055D0A0) {
        x = lbl_8055D0A4;
        if (leftRear == lbl_8055D0A0)
            y = lbl_8055D0A8;
        else
            y = a * lbl_8055D04C / (leftRear - lbl_8055D0A0) + (leftRear * lbl_8055D050 - (lbl_8055D0A0)) / (leftRear - lbl_8055D0A0);
    } else if (a < leftFront) {
        x = lbl_8055D0A4;
        if (lbl_8055D0A0 == leftFront)
            y = lbl_8055D09C;
        else
            y = a * lbl_8055D04C / (lbl_8055D0A0 - leftFront) + (lbl_8055D070 - leftFront * lbl_8055D050) / (lbl_8055D0A0 - leftFront);
    } else if (a < front) {
        if (leftFront == front)
            x = lbl_8055D050;
        else
            x = a * lbl_8055D0AC / (leftFront - front) + (leftFront * lbl_8055D04C - front * lbl_8055D0A4) / (leftFront - front);
        y = lbl_8055D0A4;
    } else if (a < lbl_8055D070) {
        x = lbl_8055D04C;
        if (front == lbl_8055D070)
            y = lbl_8055D09C;
        else
            y = a * lbl_8055D0A4 / (front - lbl_8055D070) + (front * lbl_8055D050 - (lbl_8055D0A0)) / (front - lbl_8055D070);
    } else if (a < rear) {
        x = lbl_8055D04C;
        if (lbl_8055D070 == rear)
            y = lbl_8055D0A8;
        else
            y = a * lbl_8055D0A4 / (lbl_8055D070 - rear) + (lbl_8055D070 - rear * lbl_8055D050) / (lbl_8055D070 - rear);
    } else {
        if (rear == lbl_8055D088)
            x = lbl_8055D0A8;
        else
            x = a * lbl_8055D04C / (rear - lbl_8055D088) + (rear * lbl_8055D050 - lbl_8055D088) / (rear - lbl_8055D088);
        y = lbl_8055D04C;
    }
    center = ((float)cos(front) + (float)cos(rear)) * lbl_8055D0A8;
    center /= center + -(float)cos(rear);
    *pan = x * range * d;
    *surround = offset + (lbl_8055D04C + (y * range * d + center * (lbl_8055D04C - d)));
}

void fn_802888D8(const void *pos, float f1, float f2, float f3, float f4, float *out, float *out2)
{
    float a;
    float b;
    float zero;
    float t1, t2, t3;
    float rv;

    if (pos == 0) {
        Panic__Q44nw4r2dbFPCciPCce(lbl_8047C948, 0x179, lbl_8047C948 + 0x99);
    }
    if (out == 0) {
        Panic__Q44nw4r2dbFPCciPCce(lbl_8047C948, 0x17a, lbl_8047C948 + 0xc0);
    }
    fn_80288B14(pos, f2, f1, &a, &b);
    zero = lbl_8055D050;
    {
        int valid = 0;
        if (f4 >= zero) {
            if (f4 <= lbl_8055D070) {
                valid = 1;
            }
        }
        if (valid == 0) {
            Panic__Q44nw4r2dbFPCciPCce(lbl_8047C948, 0x187, lbl_8047C948 + 0x1a5,
                                       (double)f4, lbl_8055D078, lbl_8055D080);
        }
    }
    t1 = lbl_8055D098 + f4;
    t2 = -f4;
    t3 = lbl_8055D088 - f4;
    if (a < t1) {
        if (lbl_8055D098 == t1) {
            rv = lbl_8055D09C;
        } else {
            rv = lerp(0.0f, lbl_8055D04C, t1, a, lbl_8055D098);
        }
    } else if (a < t2) {
        rv = lbl_8055D0A4;
    } else if (a < f4) {
        if (t2 == f4) {
            rv = zero;
        } else {
            rv = lerp(lbl_8055D04C, -2.0f, t2, a, f4);
        }
    } else if (a < t3) {
        rv = lbl_8055D04C;
    } else if (t3 == lbl_8055D088) {
        rv = lbl_8055D0A8;
    } else {
        rv = lerp(0.0f, lbl_8055D04C, t3, a, lbl_8055D088);
    }
    *out = rv * f3 * b;
    *out2 = zero;
}

void fn_80288B14(const V *src, float radius, float distance, float *angle, float *dist)
{
    Vec dir;
    const float *p = &src->x;
    float y;
    float len;

    if (src == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x1b3, lbl_8047C948 + 0x1fb);
    }
    if (dist == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x1b4, lbl_8047C948 + 0x224);
    }

    if (lbl_8055D050 == radius) {
        dir.x = lbl_8055D050;
        dir.y = lbl_8055D050;
        dir.z = lbl_8055D050;
    } else {
        y = lbl_8055D050;
        dir.x = p[0];
        dir.z = p[2];
        dir.y = y;
        len = PSVEC2(&dir);
        if (len > radius) {
            float t;
            t = radius / len;
            dir.x = dir.x * t;
            dir.z = dir.z * t;
            len = PSVEC2(&dir);
        }
        dir.y = y;
        dir.x = p[0] * len / radius;
        dir.z = p[2] * len / radius;
    }

    *angle = (float)fn_803D4D38(dir.z, dir.x);
    *dist = PSVEC2(&dir) / radius;
}

