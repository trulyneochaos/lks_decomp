// ef_particlemanager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 12 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803739C8.c
#pragma push

#pragma pop

// --- auto/text_80373B98.c
#pragma push

#pragma pop

// --- auto/text_80373D60.c
#pragma push

#pragma pop

// --- auto/text_80374448.c
#pragma push
extern void __dl__FPv(void *);
void *fn_80374448(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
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
extern float PSVECMag(const float *v);
extern char lbl_804F0B38[];
extern const float lbl_8055ECB0;
extern const float lbl_8055ECB4;

static inline int fn_803770D4_check(unsigned int a)
{
    int r5 = 1;
    int r6 = 1;
    int r7 = 1;
    int r8 = 1;
    int r9 = 1;
    int r10 = 1;
    int b = 0;

    if ((a & 0x80000000) == 0)
        r10 = 0;
    if ((a & 0x7f000000) != 0x01000000)
        r10 = 0;
    if (r10 != 0)
        goto chk2;
    if ((a & 0x70000000) != 0x10000000 || ((a & 0x80000000) == 0))
        r9 = 0;
    if (r9 != 0)
        goto chk3;
    if ((a & 0x40000000) == 0)
        r8 = 0;
    if (r8 != 0)
        goto chk4;
    if ((a & 0x3f000000) != 0x01000000)
        r7 = 0;
    if (r7 != 0)
        goto chk5;
    if ((a & 0x30000000) != 0x10000000)
        r6 = 0;
    if (r6 != 0)
        goto chk6;
    if ((a & 0x20000000) == 0)
        r5 = 0;
chk2:
chk3:
chk4:
chk5:
chk6:
    if (r5 != 0)
        b = 1;
    return b;
}

static void fn_803770D4_scale(unsigned char *c, char *self)
{
    c[0] = (unsigned char)((c[0] * (unsigned char)self[0x6d] + 0x80) >> 8);
    c[1] = (unsigned char)((c[1] * (unsigned char)self[0x6e] + 0x80) >> 8);
    c[2] = (unsigned char)((c[2] * (unsigned char)self[0x6f] + 0x80) >> 8);
    c[3] = (unsigned char)((c[3] * (unsigned char)self[0x70] + 0x80) >> 8);
}

static void fn_803770D4_lerp(unsigned char *c, char *self, int t)
{
    c[0] = (unsigned char)((((((unsigned char)self[0x71] << 8) + t * ((unsigned char)self[0x6d] - (unsigned char)self[0x71])) & 0xffff) * c[0] + 0x80) >> 16);
    c[1] = (unsigned char)((((((unsigned char)self[0x72] << 8) + t * ((unsigned char)self[0x6e] - (unsigned char)self[0x72])) & 0xffff) * c[1] + 0x80) >> 16);
    c[2] = (unsigned char)((((((unsigned char)self[0x73] << 8) + t * ((unsigned char)self[0x6f] - (unsigned char)self[0x73])) & 0xffff) * c[2] + 0x80) >> 16);
    c[3] = (unsigned char)((((((unsigned char)self[0x74] << 8) + t * ((unsigned char)self[0x70] - (unsigned char)self[0x74])) & 0xffff) * c[3] + 0x80) >> 16);
}

void fn_803770D4(char *self, unsigned int a, unsigned int b, unsigned int c)
{
    int t;
    unsigned char *mb = (unsigned char *)b;
    unsigned char *mc = (unsigned char *)c;

    t = 1;
    if ((((a & 0xff000000) == 0x80000000) || ((a & 0xff800000) == 0x81000000)) ||
        (((a & 0xf8000000) == 0x90000000) || ((a & 0xff000000) == 0xc0000000))) {
        t = 0;
    } else if ((((a & 0xff800000) == 0xc1000000) || ((a & 0xf8000000) == 0xd0000000)) ||
               ((a & 0xffffc000) == 0xe0000000)) {
        t = 0;
    }
    if (t != 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)0x80491764, 0x333, (const char *)0x80491764 + 0x475, a);
    }
    t = 1;
    if ((((b & 0xff000000) == 0x80000000) || ((b & 0xff800000) == 0x81000000)) ||
        (((b & 0xf8000000) == 0x90000000) || ((b & 0xff000000) == 0xc0000000))) {
        t = 0;
    } else if ((((b & 0xff800000) == 0xc1000000) || ((b & 0xf8000000) == 0xd0000000)) ||
               ((b & 0xffffc000) == 0xe0000000)) {
        t = 0;
    }
    if (t != 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)0x80491764, 0x334, (const char *)0x80491764 + 0x4a6, b);
    }
    t = 1;
    if ((((c & 0xff000000) == 0x80000000) || ((c & 0xff800000) == 0x81000000)) ||
        (((c & 0xf8000000) == 0x90000000) || ((c & 0xff000000) == 0xc0000000))) {
        t = 0;
    } else if ((((c & 0xff800000) == 0xc1000000) || ((c & 0xf8000000) == 0xd0000000)) ||
               ((c & 0xffffc000) == 0xe0000000)) {
        t = 0;
    }
    if (t != 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)0x80491764, 0x335, (const char *)0x80491764 + 0x4dd, c);
    }
    switch (*(unsigned char *)(self + 0x6c)) {
    case 0:
        mb[0] = (unsigned char)((mb[0] * (unsigned char)self[0x6d] + 0x80) >> 8);
        mb[1] = (unsigned char)((mb[1] * (unsigned char)self[0x6e] + 0x80) >> 8);
        mb[2] = (unsigned char)((mb[2] * (unsigned char)self[0x6f] + 0x80) >> 8);
        mb[3] = (unsigned char)((mb[3] * (unsigned char)self[0x70] + 0x80) >> 8);
        mc[0] = (unsigned char)((mc[0] * (unsigned char)self[0x6d] + 0x80) >> 8);
        mc[1] = (unsigned char)((mc[1] * (unsigned char)self[0x6e] + 0x80) >> 8);
        mc[2] = (unsigned char)((mc[2] * (unsigned char)self[0x6f] + 0x80) >> 8);
        mc[3] = (unsigned char)((mc[3] * (unsigned char)self[0x70] + 0x80) >> 8);
        break;
    case 1: {
        float v[3];

        PSMTXMultVec((const void *)lbl_804F0B38, (const float *)(self + 0xac), v);
        v[0] -= *(float *)(self + 0x7c);
        v[1] -= *(float *)(self + 0x80);
        v[2] -= *(float *)(self + 0x84);
        if (PSVECMag(v) > *(float *)(self + 0x78)) {
            mb[0] = (unsigned char)((mb[0] * (unsigned char)self[0x6d] + 0x80) >> 8);
            mb[1] = (unsigned char)((mb[1] * (unsigned char)self[0x6e] + 0x80) >> 8);
            mb[2] = (unsigned char)((mb[2] * (unsigned char)self[0x6f] + 0x80) >> 8);
            mb[3] = (unsigned char)((mb[3] * (unsigned char)self[0x70] + 0x80) >> 8);
            mc[0] = (unsigned char)((mc[0] * (unsigned char)self[0x6d] + 0x80) >> 8);
            mc[1] = (unsigned char)((mc[1] * (unsigned char)self[0x6e] + 0x80) >> 8);
            mc[2] = (unsigned char)((mc[2] * (unsigned char)self[0x6f] + 0x80) >> 8);
            mc[3] = (unsigned char)((mc[3] * (unsigned char)self[0x70] + 0x80) >> 8);
        }
        break;
    }
    default:
        break;
    }
}

#pragma pop

// --- auto/text_803770D4.c
#pragma push

#pragma pop
