// g3d_draw.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 8 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80311B34.c
#pragma push

#pragma pop

// --- auto/text_80312284.c
#pragma push

#pragma pop

// --- auto/text_803127EC.c
#pragma push

#pragma pop

// --- auto/text_803129BC.c
#pragma push

extern char lbl_8049832E[], lbl_80498308[];
extern char lbl_804982F8[], lbl_804982D2[];
extern char lbl_804982C2[], lbl_8049829C[];
extern char lbl_8049821F[], lbl_804981F9[];
extern char lbl_8049828C[], lbl_80498266[];
extern char lbl_80497FE8[], lbl_80497FC0[];
extern char lbl_80497FB0[], lbl_80497F88[];
extern char lbl_80498256[], lbl_8049822F[];
extern char lbl_804AE768[], lbl_804AE740[];
extern char lbl_804981E9[], lbl_804981C2[];
extern char lbl_8049F2FF[], lbl_8049F2D8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80312284_s1[];
extern char lbl_80312284_s2[];
extern char lbl_80312284_s3[];
extern char lbl_80312284_s4[];
extern char lbl_80312284_s5[];
extern char lbl_80312284_s6[];
extern char lbl_80312284_s7[];
extern char lbl_80312284_s8[];
extern char lbl_80312284_s9[];
extern char lbl_80312284_s10[];
extern char lbl_80312284_s11[];
extern char lbl_80312284_s12[];
extern char lbl_80312284_s13[];
extern char lbl_80312284_s14[];
extern char lbl_80312284_s15[];
extern char lbl_80312284_s16[];
extern char lbl_80312284_s17[];
extern char lbl_80312284_s18[];
extern char lbl_80312284_s19[];
extern char lbl_80312284_s20[];
extern char lbl_80312284_s21[];
extern char lbl_80312284_s22[];
extern char lbl_80312284_s23[];
extern char lbl_80312284_s24[];
static inline int nw4rDbCheckPtrG3D(const void *ptr)
{
    unsigned int v = (unsigned int)ptr;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;

    if ((unsigned int)(((v & 0xff000000u) + 0x80000000u)) <= 0x01000000u) ok1 = 0;
    if (ok1 && (unsigned int)(((v & 0xff800000u) + 0x7f000000u)) <= 0x00800000u) ok2 = 0;
    if (ok2 && (unsigned int)(((v & 0xf8000000u) + 0x70000000u)) <= 0x08000000u) ok3 = 0;
    if (ok3 && (unsigned int)(((v & 0xff000000u) + 0x40000000u)) <= 0x01000000u) ok4 = 0;
    if (ok4 && (unsigned int)(((v & 0xff800000u) + 0x3f000000u)) <= 0x00800000u) ok5 = 0;
    if (ok5 && (unsigned int)(((v & 0xf8000000u) + 0x30000000u)) <= 0x08000000u) ok6 = 0;
    if (ok6 && (unsigned int)(((v & 0xffffc000u) + 0x20000000u)) <= 0x00004000u) ok1 = 0;
    return ok1;
}

static inline void *AssertMtxG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x104;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
    return r;
}

static inline void *AssertTexG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x64;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2);
    return r;
}

static inline void *AssertTlutG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x248;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
    return r;
}

static inline void *AssertVtxPosG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x28;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
    return r;
}

static inline void *AssertVtxNrmG3D(void *p, int n)
{
    char *r = (char *)p + n * 8;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049828C, 0xaf, lbl_80498266);
    return r;
}

static inline void *AssertVtxClrG3D(void *p, int n)
{
    char *r = (char *)p + n * 0xc;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FE8, 0xf3, lbl_80497FC0);
    return r;
}

static inline void *AssertVtxTexG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x20;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
    return r;
}

static inline void *AssertResMdlG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x80;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498256, 0x17a, lbl_8049822F);
    return r;
}

static inline void *AssertResMatG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x40;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE768, 0x19d, lbl_804AE740);
    return r;
}

static inline void *AssertResTexG3D(void *p, int n)
{
    char *r = (char *)p + n * 0xa0;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804981E9, 0x201, lbl_804981C2);
    return r;
}

static inline void *AssertResTlutG3D(void *p, int n)
{
    char *r = (char *)p + n * 0x200;
    if (!nw4rDbCheckPtrG3D(r))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049F2FF, 0x25, lbl_8049F2D8);
    return r;
}

#pragma pop

// --- auto/text_80312D50.c
#pragma push

typedef struct {
    unsigned short w0;
    unsigned short w2;
    unsigned short idx;
    unsigned short cmd;
    unsigned short unk8;
    unsigned short unka;
} Unk12D50;

#pragma pop

// --- auto/text_80312E84.c
#pragma push

#pragma pop

// --- auto/text_80313034.c
#pragma push
typedef struct {
    float w0;
    unsigned short w4;
    unsigned short idx;
    unsigned short cmd;
    unsigned short unka;
} DrawEntry;
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556B4C;
extern char lbl_8049844C[];
extern char lbl_80498426[];
extern char lbl_80498481[];
extern char lbl_80498467[];
extern char lbl_8049845C[];
extern char lbl_80556B48;
extern char lbl_804984DC[];
extern char lbl_804984BC[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80497270[];
extern char lbl_80497250[];
extern float lbl_8055E440;
extern int fn_80327108(void);
#pragma pop

// --- auto/text_80313300.c
#pragma push
typedef struct {
    unsigned int data;
    unsigned int num;
} Unk13034;
#pragma pop

extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_805550C8;
extern char lbl_80556B5C;
extern char lbl_80554F0C;
extern char lbl_80556B40;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80312284(char *, unsigned int, unsigned int);
extern int fn_80311B34(void *, void *, void *);
extern void *memset(void *, int, unsigned int);
extern void fn_80314BE0(unsigned int *a, unsigned int *b, int c, int d, int e, unsigned int f, int g);
extern int fn_80337DA0(unsigned int *self, unsigned int a);
extern int fn_80337BC0(unsigned int *self, unsigned int a);
extern int fn_80336EEC(void *self, unsigned int a);
#pragma use_lmw_stmw on
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80497270[];
extern char lbl_80497250[];
extern char lbl_8048B7D0[];
extern char lbl_80554F24;
extern char lbl_80556B54;
void fn_80312284(char *out, unsigned int resv, unsigned int idx)
{
    unsigned char *res = (unsigned char *)resv;

    if (!nw4rDbCheckPtrG3D(out))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0xc9, lbl_8048B7D0 + 0x61);
    if (!nw4rDbCheckPtrG3D(res))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0xca, lbl_8048B7D0 + 0x95);

    *(void **)(out + 0) = AssertMtxG3D(*(void **)(res + 8), idx);
    *(void **)(out + 4) = AssertTexG3D(*(void **)(res + 0xc), idx);
    *(void **)(out + 0x28) = AssertTlutG3D(*(void **)(res + 0x10), idx);
    *(void **)(out + 0x1c) = AssertVtxPosG3D(*(void **)(res + 0x14), idx);
    *(void **)(out + 8) = AssertVtxNrmG3D(*(void **)(res + 0x18), idx);
    *(void **)(out + 0x24) = AssertVtxClrG3D(*(void **)(res + 0x1c), idx);
    *(void **)(out + 0x10) = AssertVtxTexG3D(*(void **)(res + 0x20), idx);
    *(void **)(out + 0x14) = AssertResMdlG3D(*(void **)(res + 0x24), idx);
    *(void **)(out + 0x18) = AssertResMatG3D(*(void **)(res + 0x28), idx);
    *(void **)(out + 0x20) = AssertResTexG3D(*(void **)(res + 0x2c), idx);
    *(void **)(out + 0xc) = AssertResTlutG3D(*(void **)(res + 0x30), idx);
    if (res[0] & 1) {
        *(void **)(out + 0x2c) = 0;
        *(void **)(out + 0x30) = 0;
        *(void **)(out + 0x34) = 0;
    } else {
        *(int *)(out + 0x2c) = *(int *)(res + 0x34);
        *(int *)(out + 0x30) = *(int *)(res + 0x38);
        *(int *)(out + 0x34) = *(int *)(res + 0x3c);
    }
}

void fn_803127EC(unsigned int *self, unsigned char *unk, int count, int flags)
{
    unsigned int buf[5];
    unsigned int prev = 0;
    int step = 1;
    int i;

    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mtx;
        int attr;
        int model;
        unsigned int n;
        int cur;

        if (!((*self >> 3) & 1))
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0x124, lbl_8048B7D0 + 0xc8);
        model = fn_80336EEC(self, (unk[5] << 8) | unk[6]);
        attr = fn_80337DA0(self, (unk[3] << 8) | unk[4]);
        if (model == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497270, 0xa5, lbl_80497250);
        if (model == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80556B54);
        if (!((*(unsigned int *)((char *)model + 0x14) >> 8) & 1))
            goto next;
        if (attr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)attr + 0x34) & 0x2)
            goto next;

        mtx = fn_80337BC0(self, (unk[1] << 8) | unk[2]);
        buf[2] = attr;
        buf[1] = model;
        buf[0] = mtx;
        cur = step;
        if (mtx == prev)
            cur = step | 0x10;
        prev = mtx;
        buf[3] = mtx;
        n = fn_80311B34(&buf[0], &buf[1], &buf[2]);
        fn_80314BE0(&buf[3], &buf[2], 0, 0, 0, cur, n);
    next:
        unk += 8;
        if (unk[0] != 1)
            break;
    }
}

void fn_803129BC(unsigned int *self, unsigned char *unk, int count, int flags)
{
    unsigned int buf[14];
    unsigned int prev = 0;
    int step = 1;
    int i;

    if (!nw4rDbCheckPtrG3D(unk))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0x146, lbl_8048B7D0 + 0x95, unk);
    memset(buf, 0, sizeof(buf));
    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mtx;
        int attr;
        int model;
        unsigned int n;
        int cur;
        int ok;

        if (unk[0] != 4)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0x150, lbl_8048B7D0 + 0xc8);
        model = fn_80336EEC(self, (unk[5] << 8) | unk[6]);
        attr = fn_80337DA0(self, (unk[3] << 8) | unk[4]);
        if (*(unsigned int *)((char *)unk + 4) != 0) {
            if (model == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
            ok = *(unsigned char *)((char *)attr + (model != 0 ? *(unsigned int *)((char *)model + 0xc) : 0)) != 0;
        } else {
            if (model == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80556B54);
            ok = ((*(unsigned int *)((char *)model + 0x14) >> 8) & 1) != 0;
        }
        if (!ok)
            goto next;
        if (attr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)attr + 0x34) & 0x2)
            goto next;

        mtx = fn_80337BC0(self, (unk[1] << 8) | unk[2]);
        if (mtx == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80556B40);
        fn_80312284((char *)buf + 0x20, *(unsigned int *)((char *)unk + 4), *(unsigned int *)((char *)mtx + 0xc));
        buf[2] = attr;
        buf[3] = model;
        buf[4] = mtx;
        cur = step;
        if (mtx == prev)
            cur = step | 0x10;
        prev = mtx;
        buf[5] = mtx;
        n = fn_80311B34(&buf[4], &buf[3], &buf[2]);
        fn_80314BE0(&buf[6], &buf[5], 0, 0, 0, cur, n);
    next:
        unk += 8;
    }
}

void fn_80312D50(unsigned int *self, unsigned int *unk, unsigned int count, int flags, int unused)
{
    unsigned int f = 0;
    unsigned int buf[4];
    int i;
    int step = 1;

    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mb;
        int attr;
        int mtx;
        int model;
        int n;

        mtx = fn_80337DA0(self, unk[2]);
        if (mtx == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)mtx + 0x34) & 0x2) {
            unk += 3;
            continue;
        }
        attr = fn_80337BC0(self, unk[1]);
        model = fn_80336EEC(self, unk[0]);
        if (attr == f)
            f = step | 0x10;
        else
            f = step;
        buf[0] = mtx;
        buf[1] = model;
        buf[2] = attr;
        buf[3] = model;
        n = fn_80311B34(&buf[2], &buf[1], &buf[0]);
        fn_80314BE0(&buf[3], &buf[2], 0, 0, 0, f, n);
        f = attr;
        unk += 3;
    }
}

void fn_80312E84(unsigned int *self, unsigned char *unk, unsigned int count, int flags, int unused)
{
    unsigned int buf[16];
    int i;
    unsigned int last = 0;
    int step = 1;

    for (i = 0; i < 16; i++)
        buf[i] = 0;
    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mtx;
        int attr;
        int model;
        int n;
        int cur;

        mtx = fn_80337DA0(self, *(unsigned short *)(unk + 10));
        if (mtx == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)mtx + 0x34) & 0x2) {
            unk += 12;
            continue;
        }
        attr = fn_80337BC0(self, *(unsigned short *)(unk + 8));
        model = fn_80336EEC(self, *(unsigned short *)(unk + 6));
        if (attr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80556B40);
        fn_80312284((char *)buf + 0x20, *(unsigned short *)unk, *(unsigned int *)((char *)attr + 0xc));
        buf[2] = mtx;
        buf[3] = model;
        buf[4] = attr;
        cur = step;
        if (last != 0)
            cur = step | 0x10;
        buf[5] = attr;
        buf[6] = mtx;
        n = fn_80311B34(&buf[4], &buf[3], &buf[2]);
        fn_80314BE0(&buf[6], &buf[5], 0, 0, 0, cur, n);
        last = attr;
        unk += 12;
    }
}

void fn_80313034(unsigned int **outp, void **sec, void *posMtx, void *a)
{
    DrawEntry *out;
    int i;
    void *mdl;
    int curable;
    int n;
    int ok;
    float f = lbl_8055E440;

    if (sec[0] != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556B4C);
    mdl = (void *)((char *)sec[0] + 0x4c);
    if ((unsigned int)mdl & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
    if (mdl == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556B48);

    curable = *(int *)((char *)mdl + 0x1c);
    out = (DrawEntry *)fn_80327108();

    for (i = 0; i < 0x200; i++) {
        unsigned int id;
        void *model;
        void *mat;
        unsigned char *u = (unsigned char *)sec;

        if (u[0] != 4)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0x1d3, lbl_8048B7D0 + 0xc8);
        id = (u[5] << 8) | u[6];
        model = (void *)fn_80336EEC(mdl, id);
        if (a != 0) {
            if (*(unsigned int *)((char *)a + 4) != 0) {
                if (model == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
                ok = (*(unsigned char *)((char *)model + 0x4c) & 1) != 0;
            } else {
                if (model == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80556B54);
                ok = ((*(unsigned int *)((char *)model + 0x14) >> 8) & 1) != 0;
            }
        } else {
            if (model == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497270, 0xa5, lbl_80497250);
            ok = ((*(unsigned int *)((char *)model + 0x14) >> 8) & 1) != 0;
        }
        if (!ok)
            goto next;
        mat = (void *)fn_80337DA0(mdl, (u[3] << 8) | u[4]);
        if (mat == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
        if (*(unsigned int *)((char *)a + 4) != 0)
            ok = *(unsigned char *)((char *)mat + (model != 0 ? *(unsigned int *)((char *)model + 0xc) : 0)) != 0;
        else
            ok = (*(unsigned char *)((char *)mat + 0x4c) & 1) != 0;
        if (!ok)
            goto next;
        out->cmd = (u[3] << 8) | u[4];
        if (a != 0) {
            out->idx = id;
            out->w4 = (u[1] << 8) | u[2];
            if (model == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
            if (*(unsigned int *)((char *)model + 0x10) < (unsigned int)curable)
                out->w0 = *(float *)((char *)posMtx + 0x2c + *(unsigned int *)((char *)model + 0x10) * 0x30);
            else
                out->w0 = f;
            out->unka = u[7];
        } else {
            out->w0 = f;
            out->w4 = id;
            out->idx = 0;
            out->unka = 0;
        }
    next:
        out = (DrawEntry *)((char *)out + 0xc);
        sec = sec + 1;
    }
    if (i < 0x200) {
    } else {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0x1ef, lbl_8048B7D0 + 0xf9);
    }
    *outp = (unsigned int *)out;
}

extern void LCQueueWait(unsigned long);
extern void PPCSync(void);
extern void SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(void *, void *, void *);
extern void fn_803127EC();
extern void fn_80312D50();
extern void fn_80312E84();
extern unsigned int fn_80312950();
extern void fn_80313034();
extern void fn_803135E8();
extern void fn_80313548();
extern void fn_80313584();
extern void fn_803129F0();
extern void SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34();
extern void fn_803129BC();
extern void fn_8031348();
void fn_80313300(unsigned int *self, void *posMtx, void *nrmMtx, unsigned int count, unsigned int flags, unsigned int a, unsigned int b)
{
    Unk13034 res;
    unsigned int sc;

    if (posMtx == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0x21a, lbl_8048B7D0 + 0x13a);
    SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(posMtx, nrmMtx, 0);
    if (!(flags & 0x10)) {
        LCQueueWait(0);
        PPCSync();
        if (count) {
            if (flags & 1) {
                sc = *self;
                fn_80313034(&res, &sc, posMtx, count, flags);
                fn_803135E8(res.data, res.data + res.num * 0xc, fn_80313548);
                if (b) {
                    sc = *self;
                    fn_80312E84(&sc, res.data, count, b, flags);
                } else {
                    sc = *self;
                    fn_80312D50(&sc, res.data, count, flags);
                }
            } else {
                sc = *self;
                fn_80312D50(&sc, count, flags, 0);
            }
        }
    }
    if (a) {
        if (flags & 2) {
            sc = *self;
            fn_80313034(&res, &sc, posMtx, a, flags);
            fn_803135E8(res.data, res.data + res.num * 0xc, fn_80313584);
            if (b) {
                sc = *self;
                fn_80312E84(&sc, res.data, a, b, flags);
            } else {
                sc = *self;
                fn_80312D50(&sc, res.data, a, flags);
            }
        } else {
            if (b) {
                sc = *self;
                fn_803129BC(&sc, a, b, flags);
            } else {
                sc = *self;
                fn_80312D50(&sc, a, flags, 0);
            }
        }
    } else {
        sc = *self;
        fn_803127EC(&sc, a, flags);
    }
    SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(0, 0, 0);
}

