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
extern char lbl_804B0A74[], lbl_804B0A40[], lbl_804B0324[], lbl_804B02EC[];
extern float lbl_8055EB54;
extern float lbl_8055EB58, lbl_8055EB60;
extern float lbl_804E79C0[], lbl_804E79D8[];
extern void mtx34_rotate_vec3(float *, const float *, const float *);
extern void PSMTXConcat(const float *, const float *, float *);
extern void fn_8037FB6C(float *, float *, float);
extern void PSVECCrossProduct(const float *, const float *, float *);
typedef struct { float x, y, z; } Vec3d;
typedef struct { float x, y, z, w; } Vec4d;
static inline Vec4d VEC3Vec4(const Vec3d *v, float w)
{
    Vec4d r;
    r.x = v->x; r.y = v->y; r.z = v->z; r.w = w;
    return r;
}
static inline Vec3d VEC4Vec3(const Vec4d *v)
{
    Vec3d r;
    r.x = v->x; r.y = v->y; r.z = v->z;
    return r;
}
static inline void VEC3Cross_impl(Vec3d *out, const Vec3d *a, const Vec3d *b)
{
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
}
#define NW4R_PTR_ASSERT_AT(p, line, msg) \
    do { if (!((((((((((((((unsigned)(p) & 0xff000000U) == 0x80000000U || \
          ((unsigned)(p) & 0xff800000U) == 0x81000000U) ? 1 : 0) || \
          ((unsigned)(p) & 0xf8000000U) == 0x90000000U) ? 1 : 0) || \
          ((unsigned)(p) & 0xff000000U) == 0xc0000000U) ? 1 : 0) || \
          ((unsigned)(p) & 0xff800000U) == 0xc1000000U) ? 1 : 0) || \
          ((unsigned)(p) & 0xf8000000U) == 0xd0000000U) ? 1 : 0) || \
          ((unsigned)(p) & 0xffffc000U) == 0xe0000000U) ? 1 : 0)) \
          Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, (line), lbl_804904A0 + (msg), (p)); } while (0)
static inline float VEC3Sq(const Vec3d *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}
static inline void VEC3ScaleInPlace(Vec3d *v, float s)
{
    v->x *= s; v->y *= s; v->z *= s;
}
static inline Vec3d VEC3Norm_impl(Vec3d v)
{
    float len;
    float r;
    len = v.x * v.x + v.y * v.y + v.z * v.z;
    if (len >= lbl_8055EB50) {
        r = FrSqrt__Q24nw4r4mathFf(len);
        v.x *= r;
        v.y *= r;
        v.z *= r;
    }
    return v;
}
static inline float VEC3LenSq_impl(Vec3d v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}
static inline void VEC3Scale_impl(Vec3d *v, Vec3d *src, float s)
{
    v->x = src->x * s;
    v->y = src->y * s;
    v->z = src->z * s;
}

// --- auto/text_8035FD34.c
#pragma push

#pragma pop

// --- auto/text_8036016C.c
#pragma push
extern float lbl_8055EB40, lbl_8055EB44;
int fn_8036016C(void *,void *);
void fn_803609A8(void);
char *fn_80350E5C(void *);
int fn_80357854(void *,void *);
void GXBegin(int,int,unsigned short);
float fn_802F7C8C(float);
void fn_80360178(void *,void *,void *,void *,void *,void *,void *,void *,float,float);
void fn_8035FD34(void ***self, char *info, void *ctx, void *a, void *b)
{
    char *pm, *res;
    int step, start;
    char *ptcl;
    void *ahead;
    int order;
    void *(*first)(void *);
    void *(*next)(void *,void *);
    int n, loop, connect;
    float scale, delta;
    if (!((((((((((((((unsigned)info & 0xff000000U) == 0x80000000U ||
          ((unsigned)info & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)info & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)info & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)info & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)info & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)info & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x113, lbl_804904A0 + 0x1a, info);
    pm = *(char **)info;
    res = fn_80350E5C(*(void **)(pm + 0x24));
    ahead = ((void *(*)(void *,void *))(*(void ***)self)[6])(self,pm);
    order = *(unsigned short *)res & 0x800;
    first = ((void *(*)(void *,int))(*(void ***)self)[4])(self,order);
    next = ((void *(*)(void *,int))(*(void ***)self)[5])(self,order);
    n = fn_80357854(self,pm);
    scale = lbl_8055EB40 * (signed char)res[0xa9];
    loop = (res[0xb2] & 7) == 1;
    connect = (res[0xb2] & 7) == 2;
    if (loop || connect) n++;
    GXBegin(0x98,0,n*2);
    switch (fn_8036016C(self,res)) {
    case 0:
    default: delta = fn_802F7C8C(n-1); break;
    case 0x40: delta = lbl_8055EB44; break;
    }
    switch (*(unsigned short *)res & 0x800) {
    case 0: start = 0; step = 1; break;
    case 1:
    default: start = n-1; step = -1; break;
    }
    n = start;
    if (connect && !order) {
        fn_80360178(self,info,ctx,0,ahead,info+0xa4,a,b,scale,delta*n);
        n += step;
    }
    ptcl = first(pm);
    while (ptcl) {
        fn_80360178(self,info,ctx,ptcl,ahead,ptcl+0xac,a,b,scale,delta*n);
        ptcl = next(pm,ptcl);
        n += step;
    }
    if (loop) {
        ptcl = first(pm);
        fn_80360178(self,info,ctx,ptcl,ahead,ptcl+0xac,a,b,scale,delta*n);
    }
    if (connect && order)
        fn_80360178(self,info,ctx,0,ahead,info+0xa4,a,b,scale,delta*n);
    fn_803609A8();
}

int fn_8036016C(void* a, void* b) { return *(unsigned char*)((char*)b + 0xb2) & 0xc0; }
#pragma pop

// --- auto/text_80360178.c
#pragma push

#pragma pop

// --- auto/text_803609A8.c
#pragma push
void fn_803609A8(void) {
}

extern char lbl_804B03A8[], lbl_804B0374[];
void fn_803609AC(char *self, void *dstva, char *pManager, char *flags,
                 char *ptcl, char *context, float a, float b, float c)
{
    float *ahead;
    int valid;
    float loc[12], dir[12], dir2[12];
    float mtx[3], tmp[3], pos[3], w[3], v[3];
    float cx, cy;
    float s, *mgr;
    float ax, ay, az;

    if (!((((((((((((((unsigned)dstva & 0xff000000U) == 0x80000000U ||
          ((unsigned)dstva & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)dstva & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)dstva & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)dstva & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)dstva & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)dstva & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x18b, lbl_804904A0 + 0x55, dstva);
    if (!((((((((((((((unsigned)pManager & 0xff000000U) == 0x80000000U ||
          ((unsigned)pManager & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)pManager & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)pManager & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)pManager & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)pManager & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)pManager & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x18c, lbl_804904A0 + 0x87, pManager);
    if (!((((((((((((((unsigned)ptcl & 0xff000000U) == 0x80000000U ||
          ((unsigned)ptcl & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x18d, lbl_804904A0 + 0xbd, ptcl);
    if (!((((((((((((((unsigned)context & 0xff000000U) == 0x80000000U ||
          ((unsigned)context & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)context & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)context & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)context & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)context & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)context & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x18e, lbl_804904A0 + 0xee, context);

    ((void (*)(float *, char *, char *))context)(mtx, pManager, ptcl);
    ahead = mtx;

    if (!((((((((((((((unsigned)ptcl & 0xff000000U) == 0x80000000U ||
          ((unsigned)ptcl & 0xff800000U) == 0x81000000U)) ||
          ((unsigned)ptcl & 0xf8000000U) == 0x90000000U)) ||
          ((unsigned)ptcl & 0xff000000U) == 0xc0000000U)) ||
          ((unsigned)ptcl & 0xff800000U) == 0xc1000000U)) ||
          ((unsigned)ptcl & 0xf8000000U) == 0xd0000000U)) ||
          ((unsigned)ptcl & 0xffffc000U) == 0xe0000000U)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0A74, 0xae, lbl_804B0A40, ptcl);

    if (((unsigned)flags & 2) == 0)
        PSVECCrossProduct(ahead, (const float *)(ptcl + 0xcc), v);
    else
        PSVECCrossProduct(ahead, (const float *)(pManager + 0xc8), v);

    s = v[1] * v[1] + v[2] * v[2] + v[0] * v[0];
    if (s < lbl_8055EB50) valid = 0;
    else {
        float k = FrSqrt__Q24nw4r4mathFf(s);
        v[0] *= k;
        v[1] *= k;
        v[2] *= k;
        valid = 1;
    }
    if (!valid) {
        v[0] = *(float *)(pManager + 0xbc);
        v[1] = *(float *)(pManager + 0xc0);
        v[2] = *(float *)(pManager + 0xc4);
    }
    PSVECCrossProduct(v, ahead, w);
    {
        float k;
        s = w[1] * w[1] + w[2] * w[2] + w[0] * w[0];
        if (!(s < lbl_8055EB50)) {
            k = FrSqrt__Q24nw4r4mathFf(s);
            w[0] *= k;
            w[1] *= k;
            w[2] *= k;
        }
    }
    *(float *)(ptcl + 0xcc) = w[0];
    *(float *)(ptcl + 0xd0) = w[1];
    *(float *)(ptcl + 0xd4) = w[2];
    loc[0] = v[0];
    loc[1] = mtx[0];
    loc[2] = w[0];
    loc[3] = *(float *)(ptcl + 0xac);
    loc[4] = v[1];
    loc[5] = mtx[1];
    loc[6] = w[1];
    loc[7] = *(float *)(ptcl + 0xb0);
    loc[8] = v[2];
    loc[9] = mtx[2];
    loc[10] = w[2];
    loc[11] = *(float *)(ptcl + 0xb4);

    if (!((((((((((((((unsigned)tmp & 0xff000000U) == 0x80000000U ||
          ((unsigned)tmp & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)tmp & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)tmp & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)tmp & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)tmp & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)tmp & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0324, 0xe0, lbl_804B02EC, tmp);
    tmp[0] = *(float *)(ptcl + 0x40);
    tmp[1] = *(float *)(ptcl + 0x44);
    tmp[2] = *(float *)(ptcl + 0x48);
    if (*(unsigned char *)(ptcl + 0x9a) != 0)
        tmp[0] += lbl_8055EB54 * (float)*(unsigned char *)(ptcl + 0x9a);
    if (*(unsigned char *)(ptcl + 0x9b) != 0)
        tmp[1] += lbl_8055EB54 * (float)*(unsigned char *)(ptcl + 0x9b);
    if (*(unsigned char *)(ptcl + 0x9c) != 0)
        tmp[2] += lbl_8055EB54 * (float)*(unsigned char *)(ptcl + 0x9c);

    mgr = *(float **)(ptcl + 0xc8);
    if (!((((((((((((((unsigned)tmp & 0xff000000U) == 0x80000000U ||
          ((unsigned)tmp & 0xff800000U) == 0x81000000U)) ||
          ((unsigned)tmp & 0xf8000000U) == 0x90000000U)) ||
          ((unsigned)tmp & 0xff000000U) == 0xc0000000U)) ||
          ((unsigned)tmp & 0xff800000U) == 0xc1000000U)) ||
          ((unsigned)tmp & 0xf8000000U) == 0xd0000000U)) ||
          ((unsigned)tmp & 0xffffc000U) == 0xe0000000U)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B03A8, 0x240, lbl_804B0374, tmp);
    tmp[0] += mgr[24];
    tmp[1] += mgr[25];
    tmp[2] += mgr[26];
    mgr = *(float **)(ptcl + 0xc8);
    ax = *(float *)(ptcl + 0x30) * *(float *)(ptcl + 0x38);
    ay = ax * mgr[22];
    switch (*(unsigned short *)((char *)*(void **)((char *)mgr + 0x24) + 0x9c) & 0x6000) {
    case 0x4000:
        ax = *(float *)(ptcl + 0x34) * *(float *)(ptcl + 0x38);
        break;
    case 0x2000:
        ax = *(float *)(ptcl + 0x30) * *(float *)(ptcl + 0x3c);
        break;
    case 0x6000:
        ax = *(float *)(ptcl + 0x30) * *(float *)(ptcl + 0x38);
        break;
    default:
        ax = *(float *)(ptcl + 0x34) * *(float *)(ptcl + 0x3c);
    }
    az = ax * mgr[23];
    fn_8037FB6C(&cx, &cy, tmp[1]);
    dir[0] = cy * ay;
    dir[1] = lbl_8055EB58;
    dir[2] = -cx * az;
    dir[3] = a - a * dir[0] + b * (cx * az);
    dir[4] = lbl_8055EB58;
    dir[5] = lbl_8055EB44;
    dir[6] = lbl_8055EB58;
    dir[7] = lbl_8055EB58;
    dir[8] = cx * ay;
    dir[9] = lbl_8055EB58;
    dir[10] = cy * az;
    dir[11] = b - a * dir[8] - b * dir[10];
    PSMTXConcat(loc, dir, dir2);

    pos[0] = dir2[3];
    pos[1] = dir2[7];
    pos[2] = dir2[11];
    *(float *)((char *)dstva + 0x0) = pos[0];
    *(float *)((char *)dstva + 0x4) = pos[1];
    *(float *)((char *)dstva + 0x8) = pos[2];
    mtx34_rotate_vec3((float *)((char *)dstva + 0xc), dir2, lbl_804E79C0);
    mtx34_rotate_vec3((float *)((char *)dstva + 0x18), dir2, lbl_804E79D8);
    *(float *)((char *)dstva + 0x24) = c;
}

void fn_803613B4(void *unused, float *m0, float *m1, unsigned flags, int count, float *pts)
{
    int i;
    float inv;
    GXBegin(0x98, 0, (unsigned short)(count * 2 + 2));
    inv = 1.0f / (float)count;
    for (i = 0; i <= count; i++) {
        float x = pts[0], y = pts[1];
        float *a = (flags & 4) ? m0 : m1;
        float *b = (flags & 4) ? m1 : m0;
        float v[3];
        v[0] = a[0] * x + a[3] * y + a[2];
        v[1] = a[1] * x + a[4] * y + a[5];
        v[2] = a[2] * x + a[5] * y + a[8];
        *(volatile float *)0xCC008000 = v[0];
        *(volatile float *)0xCC008000 = v[1];
        *(volatile float *)0xCC008000 = v[2];
        if (flags & 1) {
            *(volatile float *)0xCC008000 = inv * i;
            *(volatile float *)0xCC008000 = a[9];
        }
        v[0] = b[0] * x + b[3] * y + b[2];
        v[1] = b[1] * x + b[4] * y + b[5];
        v[2] = b[2] * x + b[5] * y + b[8];
        *(volatile float *)0xCC008000 = v[0];
        *(volatile float *)0xCC008000 = v[1];
        *(volatile float *)0xCC008000 = v[2];
        pts += 2;
    }
}

extern float lbl_8055EB64;
extern float lbl_8055EB40;
extern float lbl_8055EB44;
extern float lbl_8055EB50;
extern float lbl_8055EB54;
extern char lbl_804B0A74[], lbl_804B0A40[], lbl_804B0324[], lbl_804B02EC[];
void fn_803609AC(char *self, void *dst, char *info, char *pManager, char *ptcl, char *context, float a, float b, float c);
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
    float f1;
    float f2;
    float f3;
    float f4;
    int cnt;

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
    getFirst = ((void *(*)(char *, int))(*(char ***)self)[4])(self, drawOrder);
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
    cnt = 0;
    bufB[0] = 0;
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
        fn_803613B4(self, bufB, bufA, (unsigned)pManager, *(unsigned char *)(res + 0x14c), *(void **)(info + 0xd4));
        if (drawOrder == 0) {
            ptcl = ((void *(*)(char *, void *))getNext)(pm, ptcl);
        }
        i += step;
        if (drawOrder == 0)
            break;
        if (ptcl == 0)
            break;
        cnt++;
    }
    (void)cnt;
}

void fn_80361BF0(char *self, char *info, char *pManager)
{
  int drawOrder;
  char *res;
  char *pm;
  void *context;
  void *(*getFirst)(void *);
  void *(*getNext)(void *, void *);
  int i;
  int step;
  int n;
  char *ptcl;
  float a;
  float b;
  float c;
  typedef struct 
  {
    int v[9];
  } StripeData;
  typedef struct 
  {
    StripeData data;
    float t;
  } Stripe;
  Stripe current;
  Stripe previous;
  Stripe first;
  if (!((((((((((((((((unsigned) info) & 0xff000000U) == 0x80000000U) || ((((unsigned) info) & 0xff800000U) == 0x81000000U)) ? (1) : (0)) || ((((unsigned) info) & 0xf8000000U) == 0x90000000U)) ? (1) : (0)) || ((((unsigned) info) & 0xff000000U) == 0xc0000000U)) ? (1) : (0)) || ((((unsigned) info) & 0xff800000U) == 0xc1000000U)) ? (1) : (0)) || ((((unsigned) info) & 0xf8000000U) == 0xd0000000U)) ? (1) : (0)) || ((((unsigned) info) & 0xffffc000U) == 0xe0000000U)) ? (1) : (0)))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x225, lbl_804904A0 + 0x1a, info);
  }
  pm = *((char **) info);
  res = *((char **) (pm + 0x24));
  context = ((void *(*)(char *, char *)) (*((char ***) self))[6])(self, pm);
  drawOrder = (*((unsigned short *) (res + 0x9c))) & 0x800;
  getFirst = ((void *(*)(char *, int)) (*((char ***) self))[4])(self, drawOrder);
  getNext = ((void *(*)(char *, int)) (*((char ***) self))[5])(self, drawOrder);
  a = lbl_8055EB40 * ((float) (*((signed char *) (res + 0x145))));
  b = (lbl_8055EB40 * 1.0f) * ((float) (*((signed char *) (res + 0x146))));
  n = *((unsigned short *) (pm + 0x50));
  switch ((*((unsigned char *) (res + 0x14e))) & 0xc0)
  {
    case 0:

    default:
    {
      float x = (float) n;
      float r = __fres(x);
      c = (r + r) - (x * (r * r));
    }
      break;

    case 0x40:
      c = lbl_8055EB44;
      break;

  }

  i = 0;
  step = 1;
  if (drawOrder)
  {
    i = n;
    step = -1;
  }
  ptcl = getFirst(pm);
  fn_803609AC(self, &first, info, pManager, ptcl, context, a, b, c * ((float) i));
  current.data = first.data;
  current.t = first.t;
  i += step;
  ptcl = getNext(pm, ptcl);
  while (ptcl)
  {
    previous.data = current.data;
    previous.t = current.t;
    fn_803609AC(self, &current, info, pManager, ptcl, context, a, b, c * ((float) i));
    fn_803613B4(self, &previous, &current, (unsigned)pManager, *((unsigned char *) (res + 0x14c)), *((void **) (info + 0xd4)));
    ptcl = getNext(pm, ptcl);
    i += step;
  }

  first.t = c * ((float) i);
fn_803613B4(self, &current, &first, (unsigned)pManager, *((unsigned char *) (res + 0x14c)), *((void **) (info + 0xd4)));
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

#pragma paired on
#pragma ppc_ps on
void fn_8036460C(Vec3d *dst, char *ctx, char *ptcl)
{
    char *next, *prev;
    unsigned offset;
    Vec3d a, b, zeroA, zeroB;
    typedef float Pair __attribute__((mode(V2SF)));
    float len;
    int ok;

    NW4R_PTR_ASSERT_AT(dst, 0x406, 0x24d);
    NW4R_PTR_ASSERT_AT(ctx, 0x407, 0x87);
    NW4R_PTR_ASSERT_AT(ptcl, 0x408, 0x281);
    offset = *(unsigned short *)(*(char **)ctx + 0x42);
    next = *(char **)(ptcl + offset);
    while (next && *(int *)(next + 12) != 1)
        next = *(char **)(next + offset);
    prev = *(char **)(ptcl + offset + 4);
    while (prev && *(int *)(prev + 12) != 1)
        prev = *(char **)(prev + offset + 4);
    a.x = a.y = a.z = lbl_8055EB58;
    if (next) {
        *(Pair *)&a = *(Pair *)(next + 172) - *(Pair *)(ptcl + 172);
        a.z = *(float *)(next + 180) - *(float *)(ptcl + 180);
        len = VEC3Sq(&a);
        if (len < lbl_8055EB50)
            ok = 0;
        else {
            VEC3ScaleInPlace(&a, FrSqrt__Q24nw4r4mathFf(len));
            ok = 1;
        }
        if (!ok) {
            zeroA.x = zeroA.y = zeroA.z = lbl_8055EB58;
            a = zeroA;
        }
    }
    b.x = b.y = b.z = lbl_8055EB58;
    if (prev) {
        *(Pair *)&b = *(Pair *)(prev + 172) - *(Pair *)(ptcl + 172);
        b.z = *(float *)(prev + 180) - *(float *)(ptcl + 180);
        len = VEC3Sq(&b);
        if (len < lbl_8055EB50)
            ok = 0;
        else {
            VEC3ScaleInPlace(&b, FrSqrt__Q24nw4r4mathFf(len));
            ok = 1;
        }
        if (!ok) {
            zeroB.x = zeroB.y = zeroB.z = lbl_8055EB58;
            b = zeroB;
        }
    }
        (*dst).x = a.x - b.x;
        (*dst).y = a.y - b.y;
        (*dst).z = a.z - b.z;
        len = VEC3Sq(dst);
        if (len < lbl_8055EB50)
            ok = 0;
        else {
            VEC3ScaleInPlace(dst, FrSqrt__Q24nw4r4mathFf(len));
            ok = 1;
        }
        if (!ok)
            {
            dst->x = *(float *)(ctx + 0x98);
            dst->y = *(float *)(ctx + 0x9c);
            dst->z = *(float *)(ctx + 0xa0);
        }
}
#pragma paired on
#pragma ppc_ps on
void fn_80364B2C(float *out, char *ctx, char *ptcl)
{
    typedef float Pair __attribute__((mode(V2SF)));
    char *pm, *prev, *next;
    unsigned short off;
    float a[3], b[3];
    volatile float zeroA[3], zeroB[3];
    float len, scale;
    int ok;
    if (!((((((((((((((unsigned)out & 0xff000000U) == 0x80000000U ||
          ((unsigned)out & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)out & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)out & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)out & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)out & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)out & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x42d, lbl_804904A0 + 0x24d, out);
    if (!((((((((((((((unsigned)ctx & 0xff000000U) == 0x80000000U ||
          ((unsigned)ctx & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x42e, lbl_804904A0 + 0x87, ctx);
    if (!((((((((((((((unsigned)ptcl & 0xff000000U) == 0x80000000U ||
          ((unsigned)ptcl & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)ptcl & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x42f, lbl_804904A0 + 0x281, ptcl);
    pm = *(char **)ctx;
    off = *(unsigned short *)(pm + 0x42);
        prev = *(char **)(ptcl + off);
        while (prev && *(int *)(prev + 0xc) != 1)
            prev = *(char **)(prev + off);
    if (!prev) {
        prev = *(char **)(pm + 0x3c);
        while (prev && *(int *)(prev + 0xc) != 1) {
        prev = *(char **)(prev + *(unsigned short *)(pm + 0x42));
        while (prev && *(int *)(prev + 0xc) != 1)
            prev = *(char **)(prev + *(unsigned short *)(pm + 0x42));
        }
    }
        next = *(char **)(ptcl + off + 4);
        while (next && *(int *)(next + 0xc) != 1)
            next = *(char **)(next + off + 4);
    if (!next) {
        next = *(char **)(pm + 0x38);
        while (next && *(int *)(next + 0xc) != 1) {
            next = *(char **)(next + *(unsigned short *)(pm + 0x42) + 4);
        }
    }
    *(Pair *)a = *(Pair *)(prev + 0xac) - *(Pair *)(ptcl + 0xac);
    a[2] = ((float *)(prev + 0xac))[2] - ((float *)(ptcl + 0xac))[2];
    len = a[0]*a[0] + a[1]*a[1] + a[2]*a[2];
    if (len < lbl_8055EB50) {
        ok = 0;
    } else {
        scale = FrSqrt__Q24nw4r4mathFf(len);
        *(Pair *)a *= scale;
        a[2] *= scale;
        ok = 1;
    }
    if (!ok) {
        a[0] = zeroA[0] = lbl_8055EB58;
        a[1] = zeroA[1] = lbl_8055EB58;
        a[2] = zeroA[2] = lbl_8055EB58;
    }
    *(Pair *)b = *(Pair *)(next + 0xac) - *(Pair *)(ptcl + 0xac);
    b[2] = ((float *)(next + 0xac))[2] - ((float *)(ptcl + 0xac))[2];
    len = b[0]*b[0] + b[1]*b[1] + b[2]*b[2];
    if (len < lbl_8055EB50) {
        ok = 0;
    } else {
        scale = FrSqrt__Q24nw4r4mathFf(len);
        *(Pair *)b *= scale;
        b[2] *= scale;
        ok = 1;
    }
    if (!ok) {
        b[0] = zeroB[0] = lbl_8055EB58;
        b[1] = zeroB[1] = lbl_8055EB58;
        b[2] = zeroB[2] = lbl_8055EB58;
    }
    *(Pair *)out = *(Pair *)a - *(Pair *)b;
    out[2] = a[2] - b[2];
    len = out[0]*out[0] + out[1]*out[1] + out[2]*out[2];
    if (len < lbl_8055EB50) {
        ok = 0;
    } else {
        scale = FrSqrt__Q24nw4r4mathFf(len);
        *(Pair *)out *= scale;
        out[2] *= scale;
        ok = 1;
    }
    if (!ok) {
        out[0] = ((float *)(ctx + 0x98))[0];
        out[1] = ((float *)(ctx + 0x98))[1];
        out[2] = ((float *)(ctx + 0x98))[2];
    }
}
extern float lbl_8055EB58;
float FrSqrt__Q24nw4r4mathFf(float);
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf_80365094 __attribute__((mode(V2SF)));
static inline void fn_80365094_vsub(float *out, const float *a, const float *b)
{
    ((v2sf_80365094 *)out)[0] = ((const v2sf_80365094 *)a)[0] - ((const v2sf_80365094 *)b)[0];
    ((v2sf_80365094 *)out)[1] = ((const v2sf_80365094 *)a)[1] - ((const v2sf_80365094 *)b)[1];
}
static inline int fn_80365094_norm(float *v, float *rr)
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
    *rr = r;
    return ok;
}
#pragma pop
void fn_80365094(float *out, char *info, char *ctx, char *manager)
{
    char *pm;
    int order;
    char *ptcl;
    float dirA[3];
    float dirB[3];
    int ok;

    if (!((((((((((((((unsigned)out & 0xff000000U) == 0x80000000U ||
          ((unsigned)out & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)out & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)out & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)out & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)out & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)out & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x458, lbl_804904A0 + 0x281, out);
    if (!((((((((((((((unsigned)ctx & 0xff000000U) == 0x80000000U ||
          ((unsigned)ctx & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)ctx & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x457, lbl_804904A0 + 0x87, ctx);
    if (!((((((((((((((unsigned)info & 0xff000000U) == 0x80000000U ||
          ((unsigned)info & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)info & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)info & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)info & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)info & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)info & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804904A0, 0x456, lbl_804904A0 + 0x24d, info);
    pm = *(char **)info;
    order = *(unsigned short *)(pm + 0x42);
    (void)order;
    ptcl = 0;
    dirA[0] = lbl_8055EB58; dirA[1] = lbl_8055EB58; dirA[2] = lbl_8055EB58;
    if (dirA[0] >= lbl_8055EB50) {
        float r = FrSqrt__Q24nw4r4mathFf(dirA[0] * dirA[0] + dirA[1] * dirA[1] + dirA[2] * dirA[2]);
        dirA[0] *= r; dirA[1] *= r; dirA[2] *= r;
    }
    dirB[0] = dirA[0] - dirB[0];
    ok = dirB[0] >= lbl_8055EB50;
    if (ok) {
        float r = FrSqrt__Q24nw4r4mathFf(dirB[0] * dirB[0] + dirB[1] * dirB[1] + dirB[2] * dirB[2]);
        dirB[0] *= r; dirB[1] *= r; dirB[2] *= r;
    }
    out[0] = dirA[0]; out[1] = dirA[1]; out[2] = dirA[2];
    if (!ok) {
        out[0] = *(float *)(ctx + 0x98);
        out[1] = *(float *)(ctx + 0x9c);
        out[2] = *(float *)(ctx + 0xa0);
    }
}

#pragma pop

// --- auto/text_803609AC.c
#pragma push

#pragma pop

// --- auto/text_803609AC.c
#pragma push

#pragma pop

// --- auto/text_80361840.c
#pragma push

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
#define fn_80365094_vsub(out, a, b) do { \
    ((v2sf_80364230 *)(out))[0] = ((const v2sf_80364230 *)(a))[0] - ((const v2sf_80364230 *)(b))[0]; \
    ((v2sf_80364230 *)(out))[1] = ((const v2sf_80364230 *)(a))[1] - ((const v2sf_80364230 *)(b))[1]; \
} while (0)
#define fn_80365094_normx(v, rr) (fn_80365094_normf(v, 0, 0))

static inline int fn_80365094_normf(float *v, int unused1, int unused2)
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
