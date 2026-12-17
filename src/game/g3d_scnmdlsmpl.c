// g3d_scnmdlsmpl.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 16 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

typedef void (*CalcFn)(char *, char *, char *, int, int, void *, int *, char *);
#define WOFF(s) (*(unsigned char *)((s) + 0x105) * ((*(unsigned short *)((s) + 0x106) * 0x30 + 0x1f) & ~0x1f))
#define NOFF(s) (*(unsigned char *)((s) + 0x105) * ((*(unsigned short *)((s) + 0x106) * 0x24 + 0x1f) & ~0x1f))
#define CALCARGS(s) *(char **)((s) + 0xf8) + WOFF(s), \
    *(char **)((s) + 0xfc) ? *(char **)((s) + 0xfc) + NOFF(s) : 0, \
    *(char **)((s) + 0xf0), *(int *)((s) + 0xf4), *(unsigned short *)((s) + 0x106), info, &tmp, \
    *(char **)((s) + 0x100) ? *(char **)((s) + 0x100) + WOFF(s) : 0
#pragma push
#pragma cplusplus on
struct ScnMdlAnmObj {
    virtual ~ScnMdlAnmObj();
    virtual void G3dProc(unsigned, unsigned, void *);
};
struct ScnMdlCallback {
    virtual ~ScnMdlCallback();
};
struct ScnMdlSimpleV {
    virtual void unk_8();
    virtual void unk_c();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1c();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2c();
    virtual void unk_30();
    virtual void unk_34();
    virtual void Remove(void *);
};
#pragma pop

// --- auto/text_8031C55C.c
#pragma push

#pragma pop

// --- auto/text_8031CAC8.c
#pragma push

#pragma pop

// --- auto/text_8031CDC0.c
#pragma push
extern void __dl__FPv(void *);
#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_804983EC[], lbl_804983D2[], lbl_8049844C[], lbl_80498426[];
extern "C" char lbl_80498481[], lbl_80498467[], lbl_8049845C[], lbl_8048C3AC[];
extern "C" int lbl_805550CF, lbl_80556C0C, lbl_80556C00;
extern "C" char *fn_8031E6AC(char *, void *, char **, void *, void *, void *, void *, void *, unsigned, unsigned);
extern "C" char *MEMAllocFromAllocator(void *, unsigned);
extern "C" void *memset(void *, int, unsigned);
extern "C" void fn_803C7660(void *, void *, int);
extern "C" char *fn_8031C55C(void *allocator, unsigned *size, char **model, int views)
{
    char *volatile info1, *volatile info2, *volatile info3, *volatile info4;
    char *copy;
    unsigned pos, attr, world, normal, count, tex;
    char *volatile temp1, *volatile temp2, *volatile temp3, *volatile temp4;
    if (!*model) return 0;
    if (!views) views = 1;
    else if (views > 16) views = 16;
    char *p = 0;
    if (!*model)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983EC, 0x72, lbl_804983D2, &lbl_805550CF, &lbl_80556C0C);
    char *ptr1 = *model + 0x4c;
    temp1 = ptr1;
    if ((unsigned)ptr1 & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
    ptr1 = temp1;
    info1 = ptr1;
    if (!ptr1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
    char *node = info1;
    if (!node)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
    unsigned n = *(unsigned *)(info1 + *(int *)(node + 0x24));
    if (!*model)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983EC, 0x72, lbl_804983D2, &lbl_805550CF, &lbl_80556C0C);
    char *ptr2 = *model + 0x4c;
    temp2 = ptr2;
    if ((unsigned)ptr2 & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
    ptr2 = temp2;
    info2 = ptr2;
    if (!ptr2)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
    count = *(unsigned *)(info2 + 0x1c);
    world = n * 48, attr = n * 4;
    pos = views * ((count * 48 + 31) & ~31);
    normal = count * 36;
    if (!*model)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983EC, 0x72, lbl_804983D2, &lbl_805550CF, &lbl_80556C0C);
    char *ptr3 = *model + 0x4c;
    temp3 = ptr3;
    if ((unsigned)ptr3 & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
    ptr3 = temp3;
    info3 = ptr3;
    if (!ptr3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
    normal = (unsigned char)info3[0x20] ? views * ((normal + 31) & ~31) : 0;
    if (!*model)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983EC, 0x72, lbl_804983D2, &lbl_805550CF, &lbl_80556C0C);
    char *ptr4 = *model + 0x4c;
    temp4 = ptr4;
    if ((unsigned)ptr4 & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
    ptr4 = temp4;
    info4 = ptr4;
    if (!ptr4)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
    tex = (unsigned char)info4[0x21] ? pos : 0;
    unsigned a = (0x140 + world + 31) & ~31;
    unsigned b = (a + attr + 31) & ~31;
    unsigned c = (b + pos + 31) & ~31;
    unsigned d = (c + normal + 31) & ~31;
    unsigned total = (d + tex + 31) & ~31;
    if (size) {
        unsigned x = (unsigned)size;
        int valid = 1, v5 = 1, v4 = 1, v3 = 1, v2 = 1, v1 = 1;
        if ((x & 0xff000000) != 0x80000000 && (x & 0xff800000) != 0x81000000) v1 = 0;
        if (!v1 && (x & 0xf8000000) != 0x90000000) v2 = 0;
        if (!v2 && (x & 0xff000000) != 0xc0000000) v3 = 0;
        if (!v3 && (x & 0xff800000) != 0xc1000000) v4 = 0;
        if (!v4 && (x & 0xf8000000) != 0xd0000000) v5 = 0;
        if (!v5 && (x & 0xffffc000) != 0xe0000000) valid = 0;
        if (!valid)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x57, lbl_8048C3AC + 0x13, size);
        *size = total;
    }
    if (allocator) {
        char *mem = MEMAllocFromAllocator(allocator, total);
        p = mem;
        if ((unsigned)mem & 31)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x62, lbl_8048C3AC + 0x47);
        if (!p) return 0;
        memset(p, 0, total);
        if (p) {
            try {
                void *t = tex ? p + d : 0;
                void *nm = normal ? p + c : 0;
                copy = *model;
                fn_8031E6AC(p, allocator, &copy, p + 0x140, p + a, p + b,
                            nm, t, views, count);
            } catch (...) {
                fn_803C7660(0, 0, 0);
            }
        }
    }
    return p;
}
#pragma pop

void *__dt__Q34nw4r3g3d16FuncObjCalcWorldFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

#pragma push
#pragma cplusplus on
extern "C" void ScnMdlSmpl_G3DPROC_GATHER_SCNOBJ__Q34nw4r3g3d12ScnMdlSimpleFUlPQ34nw4r3g3d13IScnObjGather(int self, unsigned int flag, int *gather)
{
    unsigned int bits = *(unsigned int *)(self + 0xcc);
    int *vtable = (int *)*gather;

    (*(void (**)(int *, unsigned int, unsigned int, unsigned int))(vtable + 3))(
        gather,
        (bits >> 1) & 1,
        (bits >> 2) & 1,
        1);
}

#pragma push
#pragma cplusplus on
extern "C" void CalcViewMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34(char *, void *);
extern "C" int Lock__Q34nw4r2ut2LCFv(void);
extern "C" void Unlock__Q34nw4r2ut2LCFv(void);
extern "C" void DCStoreRange(void *, unsigned int);
extern "C" void fn_8030E888(char *, char *, int, int, char *, int, char *, int, int);
extern "C" void fn_8030DF10(char *, char *, int, int, char *, int, char *, int, int);
#pragma push
#pragma cplusplus on
extern "C" void fn_8030D784(char *, char *, int, int, char *, int, char *, int, int);
extern "C" void fn_8031CE34(char *self, void *mtx, int arg3)
{
    *(unsigned char *)(self + 0x105) = (*(unsigned char *)(self + 0x105) + 1) % *(unsigned char *)(self + 0x104);
    CalcViewMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34(self, mtx);
    if (Lock__Q34nw4r2ut2LCFv()) {
        if (*(unsigned int *)(self + 0x108) & 1) {
            DCStoreRange(*(void **)(self + 0xf0), *(unsigned short *)(self + 0x106) * 0x30);
        }
        fn_8030E888(*(char **)(self + 0xf8) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f),
                    *(char **)(self + 0xf0), *(int *)(self + 0xf4), *(unsigned short *)(self + 0x106),
                    *(char **)(self + 0xfc) ? *(char **)(self + 0xfc) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x24 + 0x1f) & ~0x1f) : 0,
                    *(int *)(self + 0x6ec - 0x600),
                    *(char **)(self + 0x100) ? *(char **)(self + 0x100) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f) : 0,
                    *(unsigned char *)(self + 0x105), 0);
        fn_8030DF10(*(char **)(self + 0xf8) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f),
                    *(char **)(self + 0xf0), *(int *)(self + 0xf4), *(unsigned short *)(self + 0x106),
                    *(char **)(self + 0xfc) ? *(char **)(self + 0xfc) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x24 + 0x1f) & ~0x1f) : 0,
                    *(int *)(self + 0xec),
                    *(char **)(self + 0x100) ? *(char **)(self + 0x100) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f) : 0,
                    *(unsigned char *)(self + 0x105), 0);
        fn_8030D784(*(char **)(self + 0xf8) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f),
                    *(char **)(self + 0xf0), *(int *)(self + 0xf4), *(unsigned short *)(self + 0x106),
                    *(char **)(self + 0xfc) ? *(char **)(self + 0xfc) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x24 + 0x1f) & ~0x1f) : 0,
                    *(int *)(self + 0xec),
                    *(char **)(self + 0x100) ? *(char **)(self + 0x100) + *(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f) : 0,
                    *(unsigned char *)(self + 0x105), 0);
        Unlock__Q34nw4r2ut2LCFv();
    }
}

extern "C" void fn_8030BE68(int *, int);
extern "C" void fn_8030C2AC(int *, int, int, int);
extern "C" void fn_80313300(int *, char *, char *, char *, int, int, int, int);
extern "C" void fn_8031CAC8(char *, int, void *);
extern "C" void fn_8031F668(char *, unsigned, unsigned, void *);
extern "C" void fn_8031D0A0(char *self, unsigned task, unsigned param, void *info)
{
    int tmp;
    if (!(task < 9 && ((1 << (task - 1)) & *(unsigned *)(self + 0xcc)))) {
        switch (task) {
        case 1:
            fn_8031CAC8(self, param, info);
            if (*(int *)(self + 0x12c) != 0) {
                tmp = *(int *)(self + 0xec);
                fn_8030BE68(&tmp, *(int *)(self + 0x12c));
            }
            break;
        case 2:
            if (*(int *)(self + 0x134) != 0 || *(int *)(self + 0x138) != 0 || *(int *)(self + 0x130) != 0) {
                tmp = *(int *)(self + 0xec);
                fn_8030C2AC(&tmp, *(int *)(self + 0x134), *(int *)(self + 0x138), *(int *)(self + 0x130));
            }
            break;
        case 4:
            *(unsigned char *)(self + 0x105) = (*(unsigned char *)(self + 0x105) + 1) % *(unsigned char *)(self + 0x104);
            CalcViewMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34(self, info);
            if (Lock__Q34nw4r2ut2LCFv()) {
                if (*(unsigned *)(self + 0x108) & 1) {
                    DCStoreRange(*(void **)(self + 0xf0), *(unsigned short *)(self + 0x106) * 0x30);
                    tmp = *(int *)(self + 0xec);
                    ((CalcFn)fn_8030E888)(CALCARGS(self));
                    tmp = *(int *)(self + 0xec);
                    ((CalcFn)fn_8030DF10)(CALCARGS(self));
                } else {
                    tmp = *(int *)(self + 0xec);
                    ((CalcFn)fn_8030D784)(CALCARGS(self));
                }
                Unlock__Q34nw4r2ut2LCFv();
            }
            break;
        case 5: {
            unsigned f = *(unsigned *)(self + 0xcc);
            (*(void (**)(void *, void *, int, int))(*(char **)info + 0xc))(info, self, !(f & 0x20000000), !(f & 0x40000000));
            break;
        }
        case 6:
        case 7: {
            int sel = info ? *(int *)info : *(int *)(self + 0x11c);
            tmp = *(int *)(self + 0xec);
            fn_80313300(&tmp, *(char **)(self + 0xf8) + WOFF(self),
                        *(char **)(self + 0xfc) ? *(char **)(self + 0xfc) + NOFF(self) : 0,
                        *(char **)(self + 0x100) ? *(char **)(self + 0x100) + WOFF(self) : 0,
                        task == 6 ? *(int *)(self + 0x114) : 0, task == 6 ? 0 : *(int *)(self + 0x118), 0, sel);
            break;
        }
        case 8: {
            int off;
            for (off = 0x128; off <= 0x138; off += 4) {
                char *o = *(char **)(self + off);
                if (o) (*(void (**)(char *))(*(char **)o + 0x24))(o);
            }
            break;
        }
        case 0x10001:
            (*(void (**)(char *, void *))(*(char **)self + 0x38))(self, info);
            break;
        default:
            fn_8031F668(self, task, param, info);
            break;
        }
        return;
    }
    fn_8031F668(self, task, param, info);
}

#pragma cplusplus reset
#pragma pop

extern void CalcViewMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34(char *, void *);
extern int Lock__Q34nw4r2ut2LCFv(void);
extern void Unlock__Q34nw4r2ut2LCFv(void);
extern void DCStoreRange(void *, unsigned int);
extern void fn_8030E888(char *, char *, int, int, char *, int, char *, int, int);
extern void fn_8030DF10(char *, char *, int, int, char *, int, char *, int, int);
extern void fn_8030D784(char *, char *, int, int, char *, int, char *, int, int);
static void calcW(char *self);
#pragma push
#pragma cplusplus on
extern "C" void CalcViewMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34(char *, void *);
extern "C" int Lock__Q34nw4r2ut2LCFv(void);
extern "C" void Unlock__Q34nw4r2ut2LCFv(void);
extern "C" void DCStoreRange(void *, unsigned int);
extern "C" void fn_8030E888(char *, char *, int, int, char *, int, char *, int, int);
extern "C" void fn_8030DF10(char *, char *, int, int, char *, int, char *, int, int);
static void calcW(char *self)
{
    unsigned short n;
    unsigned char idx;
    unsigned int s2;
    char *a;
    char *b;
    int tmp;

    n = *(unsigned short *)(self + 0x106);
    idx = *(unsigned char *)(self + 0x105);
    s2 = idx * ((n * 0x30 + 0x1f) & ~0x1f);
    if (*(char **)(self + 0xfc) != 0) {
        a = *(char **)(self + 0xfc) + idx * ((n * 0x24 + 0x1f) & ~0x1f);
    } else {
        a = 0;
    }
    if (*(char **)(self + 0x100) != 0) {
        b = *(char **)(self + 0x100) + s2;
    } else {
        b = 0;
    }
    tmp = *(int *)(self + 0xec);
    if ((*(unsigned int *)(self + 0x108) & 1) != 0) {
        fn_8030DF10(*(char **)(self + 0xf8) + s2, *(char **)(self + 0xf0), *(int *)(self + 0xf4), n, a, tmp, b, idx, 0);
    } else {
        fn_8030E888(*(char **)(self + 0xf8) + s2, *(char **)(self + 0xf0), *(int *)(self + 0xf4), n, a, tmp, b, idx, 0);
    }
}
extern "C" void ScnMdlSimple_CalcViewMtx(char *self, void *mtx, int arg3)
{
    unsigned int *flag = (unsigned int *)(self + 0x108);

    *(unsigned char *)(self + 0x105) = (*(unsigned char *)(self + 0x105) + 1) % *(unsigned char *)(self + 0x104);
    CalcViewMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34(self, mtx);
    if (Lock__Q34nw4r2ut2LCFv()) {
        if (*flag & 1) {
            DCStoreRange(*(void **)(self + 0xf0), *(unsigned short *)(self + 0x106) * 0x30);
        }
        calcW(self);
        Unlock__Q34nw4r2ut2LCFv();
    }
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset
#pragma pop

#pragma pop

// --- auto/text_8031CE00.c
#pragma push

#pragma pop

// --- auto/text_8031CE34.c
#pragma push

#pragma pop

// --- auto/text_8031D0A0.c
#pragma push

#pragma pop

// --- auto/text_8031D668.c
#pragma push
#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl(int self, int msg, unsigned int *out, int cls);
int SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl(int self, int msg, int value, int cls);
int SetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleFUlUl(int self, int msg, int value)
{
    int cls = 0x20000;

    switch (msg) {
    case 0x20001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x100;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x100;
        }
        break;
    default:
        return SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl(self, msg, value, cls);
    }
    return 1;
}

int GetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleCFUlPUl(int self, int msg, unsigned int *out)
{
    int cls;

    if (out == 0) {
        return 0;
    }
    cls = 0x20000;
    switch (msg) {
    case 0x20001:
        *out = (*(unsigned int *)(self + 0xcc) >> 8) & 1;
        break;
    default:
        return GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl(self, msg, out, cls);
    }
    return 1;
}

#pragma push
extern int fn_80336F78(void *, unsigned int);
extern void PSMTXCopy(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80498416[], lbl_804983FC[], lbl_8049844C[], lbl_80498426[];
extern char lbl_80498481[], lbl_80498467[], lbl_8049845C[];
extern char lbl_8048C3AC[], lbl_804984DC[], lbl_804984BC[];
extern int lbl_805550CF, lbl_80556C08, lbl_80556C00;
#pragma push
#pragma use_lmw_stmw on
int fn_8031D6F0(char *self, unsigned int arg1, unsigned int arg2, unsigned int arg3)
{
    int local;
    char *res;
    char *node;
    int idx;
    char *dst;
    char *node2;

    if (arg1 == 0) {
        return 0;
    }
    local = *(int *)(self + 0xec);
    res = (char *)fn_80336F78(&local, arg3);
    if (res == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
    }
    if (res) {
        idx = *(int *)(res + 0x10);
    } else {
        idx = 0;
    }
    switch (arg2) {
    case 1:
        node = *(char **)(self + 0xec);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
        }
        node = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
        if (((unsigned int)node & 0x3) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if ((unsigned int)idx >= *(unsigned int *)(node + *(int *)(node + 0x24))) {
            node2 = *(char **)(self + 0xec);
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
            }
            node2 = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
            if (((unsigned int)node2 & 0x3) != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
            }
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
            }
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
            }
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x1e0, lbl_8048C3AC + 0x74, idx, *(int *)(node2 + *(int *)(node2 + 0x24)));
        }
        dst = *(char **)(self + 0xf0) + idx * 0x30;
        PSMTXCopy((void *)arg1, dst);
        return 1;
    case 2:
        node = *(char **)(self + 0xec);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
        }
        node = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
        if (((unsigned int)node & 0x3) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if ((unsigned int)idx >= *(unsigned int *)(node + 0x1c)) {
            node2 = *(char **)(self + 0xec);
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
            }
            node2 = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
            if (((unsigned int)node2 & 0x3) != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
            }
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
            }
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x1e4, lbl_8048C3AC + 0x74, idx, *(int *)(node2 + 0x1c));
        }
        dst = *(char **)(self + 0xf8) + (*(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f)) + idx * 0x30;
        PSMTXCopy((void *)arg1, dst);
        return 1;
    }
    return 0;
}

#pragma global_optimizer on
#pragma cplusplus on
extern "C" int fn_8031E1B4(char *self, ScnMdlAnmObj *obj)
{
    if (!obj)
        return 0;
    ScnMdlAnmObj **anim = (ScnMdlAnmObj **)(self + 0x128);
    if (obj == anim[0]) {
        anim[0]->G3dProc(0x10003, 0, self);
        anim[0] = 0;
        return 1;
    }
    if (obj == anim[1]) {
        anim[1]->G3dProc(0x10003, 0, self);
        anim[1] = 0;
        return 1;
    }
    if (obj == anim[2]) {
        anim[2]->G3dProc(0x10003, 0, self);
        anim[2] = 0;
        return 1;
    }
    if (obj == anim[3]) {
        anim[3]->G3dProc(0x10003, 0, self);
        anim[3] = 0;
        return 1;
    }
    if (obj == anim[4]) {
        anim[4]->G3dProc(0x10003, 0, self);
        anim[4] = 0;
        return 1;
    }
    return 0;
}

#pragma pop

#pragma pop

// --- auto/text_8031D6F0.c
#pragma push
extern int fn_80336F78(void *, unsigned int);
extern void PSMTXCopy(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80498416[], lbl_804983FC[], lbl_8049844C[], lbl_80498426[];
extern char lbl_80498481[], lbl_80498467[], lbl_8049845C[];
extern char lbl_8048C3AC[], lbl_804984DC[], lbl_804984BC[];
extern int lbl_805550CF, lbl_80556C08, lbl_80556C00;
#pragma pop

// --- auto/text_8031DAD4.c
#pragma push

#pragma pop

// --- auto/text_8031E1B4.c
#pragma push

#pragma pop

// --- auto/text_8031E32C.c
#pragma push
int fn_8031E32C(int *self, int idx)
{
    int value = 0;
    int *vtable;
    switch (idx) {
    case 1:
        value = self[0x4a];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 2:
        value = self[0x4b];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 3:
        value = self[0x4c];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 4:
        value = self[0x4d];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 5: case 6: case 7:
        value = self[0x4e];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    }
    return value;
}
#pragma pop

// --- auto/text_8031E418.c
#pragma push
#pragma global_optimizer off
int fn_8031E418(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}

int fn_8031E480(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}

#pragma global_optimizer reset
#pragma pop

// --- auto/text_8031E4E8.c
#pragma push
#pragma cplusplus on

class U8031E4E8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void destroy();
};

#pragma cplusplus reset

typedef void (*VFn)(void *);
#pragma cplusplus on
extern "C" void fn_8031E4E8(int param_1)
{
    if (*(U8031E4E8 **)(param_1 + 0x128) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x128))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x12c) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x12c))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x130) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x130))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x134) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x134))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x138) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x138))->destroy();
    }
}
#pragma cplusplus reset
#pragma pop

// --- auto/text_8031E5A0.c
#pragma push
void fn_8031E5A0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] |= 1;
    if (flags & 2) p[0x124] |= 2;
    if (flags & 4) p[0x124] |= 4;
}

void fn_8031E5E0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] = (unsigned char)p[0x124] & 0xfe;
    if (flags & 2) p[0x124] &= ~2;
    if (flags & 4) p[0x124] &= ~4;
}

char *fn_8031E620(char *p) { return *(char **)(p + 0xf8) + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x30 + 0x1f) & ~0x1f); }

char *fn_8031E644(char *p) { char *q = *(char **)(p + 0xfc); if (q) return q + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x24 + 0x1f) & ~0x1f); return 0; }

#pragma push
#pragma cplusplus off
extern char lbl_804983EC[], lbl_804983D2[], lbl_804AEDC8[], lbl_804AEDA8[];
extern int lbl_80556C0C, lbl_80556C04;
extern char lbl_804AEE58[];
void fn_8031ED80(void *, void *);
void *fn_80336D04(char **, const char *);
void DCInvalidateRange(void *, unsigned int);
void fn_8031F384(void *, int, float *);

static inline char *GetModelInfo(char **model)
{
    char *info;
    if (!*model)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983EC, 0x72, lbl_804983D2, &lbl_805550CF, &lbl_80556C0C);
    info = *model + 0x4c;
    if ((unsigned int)info & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
    if (!info)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AEDC8, 0x39, lbl_804AEDA8, lbl_8049845C, &lbl_80556C04);
    return info;
}
#pragma pop
int fn_8031E678(char* p)
{
    if (*(int*)(p + 0x100) != 0) {
        return *(int*)(p + 0x100) + *(unsigned char*)(p + 0x105) * ((*(unsigned short*)(p + 0x106) * 0x30 + 0x1f) & ~0x1f);
    }
    return 0;
}

char *fn_8031E6AC(char *self, void *allocator, char **model, void *world, void *attr,
                  void *pos, void *normal, void *tex, unsigned int views, unsigned int count)
{
    char *info, *other;
    float bounds[6];
    int offset, aligned;

    fn_8031ED80(self, allocator);
    *(float *)(self + 0xdc) = 1.0f;
    *(float *)(self + 0xe0) = 1.0f;
    *(float *)(self + 0xe4) = 1.0f;
    *(char **)self = lbl_804AEE58;
    *(void **)(self + 0xec) = *model;
    *(void **)(self + 0xf0) = world;
    *(void **)(self + 0xf4) = attr;
    *(void **)(self + 0xf8) = pos;
    *(void **)(self + 0xfc) = normal;
    *(void **)(self + 0x100) = tex;
    self[0x104] = views;
    self[0x105] = 0;
    *(unsigned short *)(self + 0x106) = count;
    *(int *)(self + 0x108) = 0;
    *(void **)(self + 0x10c) = fn_80336D04(model, lbl_8048C3AC + 0x21b);
    *(void **)(self + 0x110) = fn_80336D04(model, lbl_8048C3AC + 0x224);
    *(void **)(self + 0x114) = fn_80336D04(model, lbl_8048C3AC + 0x22c);
    *(void **)(self + 0x118) = fn_80336D04(model, lbl_8048C3AC + 0x234);
    *(int *)(self + 0x11c) = 2;
    *(int *)(self + 0x120) = 0;
    self[0x124] = 0;
    self[0x125] = 0;
    *(short *)(self + 0x126) = 0;
    *(int *)(self + 0x128) = 0;
    *(int *)(self + 0x12c) = 0;
    *(int *)(self + 0x130) = 0;
    *(int *)(self + 0x134) = 0;
    *(int *)(self + 0x138) = 0;
    aligned = !(*(unsigned *)(self + 0xf8) & 31) && !(*(unsigned *)(self + 0xfc) & 31);
    if (!aligned)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x3f1, lbl_8048C3AC + 0x23c);
    if (!*model)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x3f2, lbl_8048C3AC + 0x297);
    if (*(void **)(self + 0x114))
        *(unsigned *)(self + 0xcc) &= ~0x20000000;
    else
        *(unsigned *)(self + 0xcc) |= 0x20000000;
    if (*(void **)(self + 0x118))
        *(unsigned *)(self + 0xcc) &= ~0x40000000;
    else
        *(unsigned *)(self + 0xcc) |= 0x40000000;
    if (*(void **)(self + 0xf8))
        DCInvalidateRange(*(void **)(self + 0xf8), views * ((count * 48 + 31) & ~31));
    if (*(void **)(self + 0xfc))
        DCInvalidateRange(*(void **)(self + 0xfc), views * ((count * 36 + 31) & ~31));
    if (*(void **)(self + 0x100))
        DCInvalidateRange(*(void **)(self + 0x100), views * ((count * 48 + 31) & ~31));
    if (((unsigned char *)GetModelInfo(model))[0x22]) {
        info = GetModelInfo(model);
        other = GetModelInfo(model);
        bounds[0] = *(float *)(info + 0x28);
        bounds[1] = *(float *)(info + 0x2c);
        bounds[2] = *(float *)(info + 0x30);
        bounds[3] = *(float *)(other + 0x34);
        bounds[4] = *(float *)(other + 0x38);
        bounds[5] = *(float *)(other + 0x3c);
        fn_8031F384(self, 0, bounds);
    }
    if (!*model)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
    offset = *(int *)(*model + 0x48);
    *(char **)(self + 0xe8) = offset ? *model + offset : 0;
    return self;
}

#pragma cplusplus on
extern "C" char lbl_804AEE58[];
extern "C" void dtor_8031EF68(void *, int);
#pragma global_optimizer on
#pragma cplusplus on
extern "C" unsigned char *fn_8031EB14(unsigned char *p)
{
    if (p) {
        *(void **)p = lbl_804AEE58;
        if (*(void **)(p + 4))
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x442, lbl_8048C3AC + 0x2bb);
        switch (p[0x125]) {
        case 1:
            delete *(ScnMdlCallback **)(p + 0x120);
            break;
        }
        void **anim = (void **)(p + 0x128);
        if (anim[0])
            ((ScnMdlSimpleV *)p)->Remove(anim[0]);
        if (anim[1])
            ((ScnMdlSimpleV *)p)->Remove(anim[1]);
        if (anim[2])
            ((ScnMdlSimpleV *)p)->Remove(anim[2]);
        if (anim[3])
            ((ScnMdlSimpleV *)p)->Remove(anim[3]);
        if (anim[4])
            ((ScnMdlSimpleV *)p)->Remove(anim[4]);
        if (p)
            dtor_8031EF68(p, 0);
    }
    return p;
}

// --- auto/text_8031E6AC.c
#pragma push
#pragma pop

// --- auto/text_8031EB14.c
#pragma push

#pragma pop
