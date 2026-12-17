// ef_particlemanager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 12 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803739C8.c
#pragma push
static inline int fn_803739C8_check(unsigned int a)
{
    int r5 = 1;
    int r6 = 1;
    int r7 = 1;
    int r8 = 1;
    int r9 = 1;
    int r10 = 1;

    if ((a & 0xFF000000) != 0x80000000 && (a & 0xFF800000) != 0x81000000)
        r10 = 0;
    if (r10 != 0)
        goto chk2;
    if ((a & 0xF8000000) != 0x70000000)
        r9 = 0;
    if (r9 != 0)
        goto chk3;
    if ((a & 0xFF000000) != 0x40000000)
        r8 = 0;
    if (r8 != 0)
        goto chk4;
    if ((a & 0xFF800000) != 0x3F000000)
        r7 = 0;
    if (r7 != 0)
        goto chk5;
    if ((a & 0xF8000000) != 0x30000000)
        r6 = 0;
    if (r6 != 0)
        goto chk6;
    if ((a & 0xFFFFC000) != 0x20000000)
        r5 = 0;
chk2:
chk3:
chk4:
chk5:
chk6:
    return r5;
}
#pragma pop

// --- auto/text_80373B98.c
#pragma push
#pragma optimize_for_size on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80491764[];

static inline int fn_80373B98_check(void *p, int line)
{
    unsigned int a = (unsigned int)p;
    int r4 = 1;
    int r5 = 1;
    int r6 = 1;
    int r7 = 1;
    int r8 = 1;
    int r9 = 1;
    int t;

    if ((a & 0xFF000000) == 0x80000000 || (a & 0xFF800000) == 0x81000000)
        goto ok;
    if ((a & 0xF8000000) != 0x90000000)
        r9 = 0;
    if (r9 != 0)
        goto ok;
    if ((a & 0xFF000000) != 0x40000000)
        r8 = 0;
    if (r8 != 0)
        goto ok;
    if ((a & 0xFF800000) != 0x3F000000)
        r7 = 0;
    if (r7 != 0)
        goto ok;
    if ((a & 0xF8000000) != 0x30000000)
        r6 = 0;
    if (r6 != 0)
        goto ok;
    if ((a & 0xFFFFC000) != 0x20000000)
        r5 = 0;
    if (r5 != 0)
        goto ok;
    r4 = 0;
ok:
    t = r4 + r5 + r6 + r7 + r8 + r9;
    if (r4 != 0)
        return r4;
    Panic__Q24nw4r2dbFPCciPCce(lbl_80491764, 0x44, lbl_80491764 + 0x17, (void *)a);
    return 0;
}

extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern char lbl_804B0D44[];
extern char lbl_804B0D20[];
extern char lbl_804B0DF4[];
extern char lbl_804B0DB8[];
int fn_803739C8(char *self, unsigned int p)
{
    char *node;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;

    if (!((p & 0xff000000u) == 0x80000000u || (p & 0xff800000u) == 0x7f000000u)) ok6 = 0;
    if (ok6 && (p & 0xf8000000u) != 0x70000000u) ok5 = 0;
    if (ok5 && (p & 0xc0000000u) != 0x40000000u) ok4 = 0;
    if (ok4 && (p & 0xff800000u) != 0x3f000000u) ok3 = 0;
    if (ok3 && (p & 0xf8000000u) != 0x30000000u) ok2 = 0;
    if (ok2 && (p & 0xffffc000u) != 0x20000000u) ok1 = 0;
    if (ok1) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491764, 0x39, lbl_80491764 + 0x17, p);
    }
    node = *(char **)(p + 0xc8);
    if (*(int *)(node + 0x10) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0D44, 0x6c, lbl_804B0D20);
    }
    if (--*(int *)(node + 0x10) == 0 && *(int *)(node + 0xc) == 2) {
        (*(void (**)(void *))(*(char **)(node + 0x1c) + 8))(node);
    }
    if (*(unsigned short *)(self + 0x40) < *(unsigned short *)(self + 0x50)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0DF4, 0x86, lbl_804B0DB8);
    }
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x38, (void *)p);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x44, (void *)p);
    *(int *)(p + 0xc) = 3;
    return 1;
}

#pragma optimize_for_size on
unsigned int fn_80373B98(char *self)
{
    char *node;
    int count = 0;

    node = *(char **)(self + 0x38);
    while (node != 0) {
        char *next = *(char **)(node + *(unsigned short *)(self + 0x42) + 4);
        if (*(int *)(node + 0xc) == 1) {
            fn_80373B98_check(node, 0x40);
            if (*(char **)(node + 0xc8) != self) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80491764, 0x45, lbl_80491764 + 0x4c);
            }
            if (*(int *)(node + 0xc) == 1) {
                *(unsigned short *)(self + 0x50) = *(unsigned short *)(self + 0x50) - 1;
                (*(void (**)(void *))(*(char **)(node + 0x1c) + 0xc))(node);
                *(int *)(node + 0xc) = 2;
                if (*(int *)(node + 0x10) == 0)
                    (*(void (**)(void *))(*(char **)(node + 0x1c) + 8))(node);
                count++;
            }
        }
        node = next;
    }
    return count;
}
// --- auto/text_80373D60.c
#pragma push

#pragma pop

// --- auto/text_80374448.c
#pragma push
extern void __dl__FPv(void *);
extern char lbl_80491764[];
void *fn_80374448(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

int fn_80374488(char *p, int a, unsigned int *b, int *c, float fl, int g, int h, int i, int j)
{
    char *r;
    int u[3];

    u[0] = b[0];
    u[1] = b[1];
    u[2] = b[2];
    r = (char *)(*(int (**)(void))(*(int *)(*(int *)(*(char **)(*(char **)(p + 0x20) + 0xbc) + 0x20)) + 0x4c))();
    if (r == 0)
        return 0;
    if ((*(int (**)(unsigned int *, unsigned int *, int *, int *, float, int, int, char *))(*(int *)(r + 0x1c) + 0x10))(b, b, (int *)c, u, fl, h, i, p + 0x38) == 0)
        return 0;
    *(unsigned short *)(r + 0xe2) = *(unsigned short *)(r + 0xe2) + j;
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 0x38, r);
    *(unsigned short *)(p + 0x50) = *(unsigned short *)(p + 0x50) + 1;
    *(int *)(r + 0xc) = 1;
    return (int)r;
}

#pragma pop

// --- auto/text_80374488.c
#pragma push

#pragma pop

// --- auto/text_803745AC.c
#pragma push

#pragma pop

// --- auto/text_803766D4.c
#pragma push

#pragma pop

// --- auto/text_80376C6C.c
#pragma push

#pragma pop

// --- auto/text_80376E30.c
#pragma push
#pragma scheduling 603
void BeginCalc__Q34nw4r2ef15ParticleManagerFb(char *p, int arg)
{
    int i = *(int *)(p + 0x38);

    *(int *)(p + 0x54) = 0;
    for (; i != 0; i = *(int *)(i + *(unsigned short *)(p + 0x42) + 4)) {
        if (arg == 0 || *(unsigned short *)(i + 0xe2) != 0) {
            if (*(unsigned short *)(i + 0xe2) != 0)
                *(unsigned short *)(i + 0xe2) = *(unsigned short *)(i + 0xe2) - 1;
            if (*(int *)(i + 0xc) == 1 && *(int *)(i + 0xd8) == 1)
                *(int *)(i + 0xd8) = 0;
        }
    }
}
void EndCalc__Q34nw4r2ef15ParticleManagerFv(char *p)
{
    int i;

    for (i = *(int *)(p + 0x38); i != 0; i = *(int *)(i + *(unsigned short *)(p + 0x42) + 4)) {
        if (*(int *)(i + 0xc) == 1 && *(int *)(i + 0xd8) == 3)
            *(int *)(i + 0xd8) = 1;
    }
}
#pragma scheduling reset
#pragma pop

// --- auto/text_80376EDC.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void fn_803717D4(void *self, void *out);
extern void fn_803713AC(void *out, void *m, int a, int b, int c, int d);
extern void PSMTXInverse(const void *src, void *dst);
extern void PSMTXConcat(const void *a, const void *b, void *out);

struct M34 {
    float m[12];
};

struct PS_STATE {
    char pad[0x88];
    signed char f88;
    char pad2;
    unsigned char f8a;
    char pad3[3];
    unsigned char f8c[4];
    float f90;
    float f94;
    float f98;
    float f9c;
    float fa0;
    float fa4;
    float fa8;
    float fac;
    float fb0;
    float fb4;
    float fb8;
};

struct PS_OBJ {
    char pad[0x20];
    void *unk20;
    char pad2[4];
    unsigned int unk28;
};

static void fn_8036B9EC(char *self)
{
    struct PS_OBJ *obj = (struct PS_OBJ *)self;
    struct PS_STATE *st = (struct PS_STATE *)(self + 0x88);
    struct M34 m38, m68;
    unsigned int flags;
    unsigned char mc[12];

    fn_803717D4(obj->unk20, &m68);
    if ((((unsigned int)&m68) & 0xff000000) != 0x80000000 &&
        (((unsigned int)&m68) & 0xff800000) != 0x81000000 &&
        (((unsigned int)&m68) & 0xf8000000) != 0x90000000 &&
        (((unsigned int)&m68) & 0xff000000) != 0xc0000000 &&
        (((unsigned int)&m68) & 0xff800000) != 0xc1000000 &&
        (((unsigned int)&m68) & 0xf8000000) != 0xd0000000 &&
        (((unsigned int)&m68) & 0xffffc000) != 0xe0000000) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)0x80491764, 0x2b8, (const char *)0x80491764 + 0x19, &m68);
    }
    if (st->f8a != 0) {
        fn_803717D4(obj->unk20, mc);
        flags = obj->unk28;
        fn_803713AC(st->f8c, mc, flags & 1, (flags >> 1) & 1, st->f88, (flags >> 2) & 1);
        st->f8a = 0;
    }
    PSMTXInverse(&m68, &m68);
    m38 = *(struct M34 *)st->f8c;
    PSMTXConcat(&m68, &m38, &m38);
}
#pragma pop

// --- auto/text_803770D0.c
#pragma push
void fn_803770D0(void) {}

extern void PSMTXMultVec(const void *mtx, const float *src, float *dst);
#pragma push
#pragma ppc_ps on
typedef float fn_803770D4_v2sf __attribute__((mode(V2SF)));
#pragma pop
typedef struct fn_803770D4_Vec3 { float x, y, z; } fn_803770D4_Vec3;
static inline void fn_803770D4_sub(fn_803770D4_Vec3 *out, const fn_803770D4_Vec3 *a, const fn_803770D4_Vec3 *b)
{
    ((fn_803770D4_v2sf *)out)[0] = ((const fn_803770D4_v2sf *)a)[0] - ((const fn_803770D4_v2sf *)b)[0];
    ((fn_803770D4_v2sf *)out)[1] = ((const fn_803770D4_v2sf *)a)[1] - ((const fn_803770D4_v2sf *)b)[1];
}
static inline void fn_803770D4_sub3(fn_803770D4_Vec3 *out, const fn_803770D4_Vec3 *a, const fn_803770D4_Vec3 *b)
{
#pragma push
#pragma ppc_ps on
#pragma paired on
    typedef float v2 __attribute__((mode(V2SF)));
    ((v2 *)out)[0] = ((const v2 *)a)[0] - ((const v2 *)b)[0];
    ((v2 *)out)[1] = ((const v2 *)a)[1] - ((const v2 *)b)[1];
#pragma pop
}
extern float PSVECMag(const float *v);
extern char lbl_804F0B38[];
extern const float lbl_8055ECB0;
extern const float lbl_8055ECB4;

static inline void fn_803770D4_check(unsigned int a, int line, const char *msg, unsigned int val)
{
    int r10;
    int r9;
    int r8;
    int r7;
    int r6;
    int r5;

    r5 = 1;
    r6 = 1;
    r7 = 1;
    r8 = 1;
    r9 = 1;
    r10 = 1;

    if ((a & 0xFF000000) == 0x80000000u || (a & 0xFF800000) == 0x81000000u)
        goto chk2;
    r10 = 0;
chk2:
    if (r10 != 0)
        goto chk3;
    if ((a & 0xF8000000) == 0x90000000u)
        goto chk3;
    r9 = 0;
chk3:
    if (r9 != 0)
        goto chk4;
    if ((a & 0xFF000000) == 0xC0000000u)
        goto chk4;
    r8 = 0;
chk4:
    if (r8 != 0)
        goto chk5;
    if ((a & 0xFF800000) == 0xC1000000u)
        goto chk5;
    r7 = 0;
chk5:
    if (r7 != 0)
        goto chk6;
    if ((a & 0xF8000000) == 0xD0000000u)
        goto chk6;
    r6 = 0;
chk6:
    if (r6 != 0)
        goto chk7;
    if ((a & 0xFFFFC000) == 0xE0000000u)
        goto chk7;
    r5 = 0;
chk7:
    if (r5 != 0)
        return;
    Panic__Q24nw4r2dbFPCciPCce(lbl_80491764, line, msg, val);
}


static inline void fn_803770D4_scale(unsigned char *c, char *self)
{
    int c3, c2, c1, c0;

    c0 = c[0];
    c1 = c[1];
    c2 = c[2];
    c3 = c[3];

    c[0] = (unsigned char)((c0 * (unsigned char)self[0x6d] + 0x80) >> 8);
    c[1] = (unsigned char)((c1 * (unsigned char)self[0x6e] + 0x80) >> 8);
    c[2] = (unsigned char)((c2 * (unsigned char)self[0x6f] + 0x80) >> 8);
    c[3] = (unsigned char)((c3 * (unsigned char)self[0x70] + 0x80) >> 8);
}

static inline void fn_803770D4_lerp(unsigned char *c, char *self, int t)
{
    int c0 = c[0];
    int c1 = c[1];
    int c2 = c[2];
    int c3 = c[3];
    int k0;
    int k1;
    int k2;
    int k3;

    k0 = (((unsigned char)self[0x71] << 8) + t * ((unsigned char)self[0x6d] - (unsigned char)self[0x71])) & 0xffff;
    k1 = (((unsigned char)self[0x72] << 8) + t * ((unsigned char)self[0x6e] - (unsigned char)self[0x72])) & 0xffff;
    k2 = (((unsigned char)self[0x73] << 8) + t * ((unsigned char)self[0x6f] - (unsigned char)self[0x73])) & 0xffff;
    k3 = (((unsigned char)self[0x74] << 8) + t * ((unsigned char)self[0x70] - (unsigned char)self[0x74])) & 0xffff;
    c[0] = (unsigned char)((k0 * c0 + 0x80) >> 16);
    c[1] = (unsigned char)((k1 * c1 + 0x80) >> 16);
    c[2] = (unsigned char)((k2 * c2 + 0x80) >> 16);
    c[3] = (unsigned char)((k3 * c3 + 0x80) >> 16);
}

#pragma push
#pragma ppc_ps on
typedef float fn_803770D4_v2sf __attribute__((mode(V2SF)));

static inline void fn_803770D4_sub2(fn_803770D4_v2sf *r, const float *a, const float *b)
{
    fn_803770D4_v2sf xy = ((const fn_803770D4_v2sf *)a)[0];
    fn_803770D4_v2sf pxy = ((const fn_803770D4_v2sf *)b)[0];
    *r = xy - pxy;
}

static inline void fn_803770D4_sub1(fn_803770D4_v2sf *r, const float *a, const float *b)
{
    fn_803770D4_v2sf z = ((const fn_803770D4_v2sf *)a)[1];
    fn_803770D4_v2sf pz = ((const fn_803770D4_v2sf *)b)[1];
    *r = z - pz;
}

#pragma push
#pragma ppc_ps on
#pragma inline_max_size 255
typedef float fn_803770D4_v2sf2 __attribute__((mode(V2SF)));
#pragma push
#pragma ppc_ps on
#pragma aligned on
typedef volatile fn_803770D4_v2sf fn_803770D4_v2sfv;
#pragma ppc_ps on
#pragma paired on
void fn_803770D4(char *self, unsigned int a, unsigned int b, unsigned int c)
{
    unsigned char *mb = (unsigned char *)b;
    unsigned char *mc = (unsigned char *)c;
    float v[4];

    fn_803770D4_check(a, 0x333, lbl_80491764 + 0x475, a);
    fn_803770D4_check(b, 0x334, lbl_80491764 + 0x4a6, b);
    fn_803770D4_check(c, 0x335, lbl_80491764 + 0x4dd, c);
    switch (*(unsigned char *)(self + 0x6c)) {
    case 1:
        fn_803770D4_scale(mb, self);
        fn_803770D4_scale(mc, self);
        break;
    case 2:
        if (*(float *)(self + 0x78) < lbl_8055ECB0) {
            fn_803770D4_scale(mb, self);
            fn_803770D4_scale(mc, self);
        } else {
            float mag;

            PSMTXMultVec((const void *)lbl_804F0B38, (const float *)(a + 0xac), v);
            ((fn_803770D4_v2sf *)v)[0] = ((fn_803770D4_v2sf *)v)[0] - ((const fn_803770D4_v2sf *)(self + 0x7c))[0];
            v[2] -= *(float *)(self + 0x84);
            mag = PSVECMag(v);
            if (mag > *(float *)(self + 0x78)) {
                fn_803770D4_scale(mb, self);
                fn_803770D4_scale(mc, self);
            } else {
                int it, mb0, mb1, mb2, mb3, mc0, mc1, mc2, mc3;
                unsigned short c0;
                unsigned short c1;
                unsigned short c2;
                unsigned short c3;

                it = (int)(lbl_8055ECB4 * mag / *(float *)(self + 0x78));
                c0 = (unsigned short)((((unsigned char *)self)[113] << 8) + it * ((unsigned char)self[109] - (unsigned char)self[113]));
                c1 = (unsigned short)((((unsigned char *)self)[114] << 8) + it * ((unsigned char)self[110] - (unsigned char)self[114]));
                c2 = (unsigned short)((((unsigned char *)self)[115] << 8) + it * ((unsigned char)self[111] - (unsigned char)self[115]));
                c3 = (unsigned short)((((unsigned char *)self)[116] << 8) + it * ((unsigned char)self[112] - (unsigned char)self[116]));
                mb0 = mb[0];
                mb1 = mb[1];
                mb2 = mb[2];
                mb3 = mb[3];
                mb[0] = (unsigned char)((mb0 * c0 + 0x80) >> 16);
                mb[1] = (unsigned char)((mb1 * c1 + 0x80) >> 16);
                mb[2] = (unsigned char)((mb2 * c2 + 0x80) >> 16);
                mb[3] = (unsigned char)((mb3 * c3 + 0x80) >> 16);
                mc0 = mc[0];
                mc1 = mc[1];
                mc2 = mc[2];
                mc3 = mc[3];
                mc[0] = (unsigned char)((mc0 * c0 + 0x80) >> 16);
                mc[1] = (unsigned char)((mc1 * c1 + 0x80) >> 16);
                mc[2] = (unsigned char)((mc2 * c2 + 0x80) >> 16);
                mc[3] = (unsigned char)((mc3 * c3 + 0x80) >> 16);
            }
        }
        break;
    default:
        break;
    }
}
// --- auto/text_803770D4.c
#pragma push

#pragma pop
