// Merged from 22 source pieces in address order.

// --- src/nw4r/g3d/g3d_scnroot_80321174.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80321420.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Object80321420Sub {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
};

class Object80321420 {
public:
    virtual void slot08();
    virtual void slot0C(int, int, Object80321420Sub*);
    char pad[0xe4];
    Object80321420Sub* unkE8;
};
#pragma cplusplus reset

#pragma cplusplus on
// nw4r::g3d::ScnRoot::ZSort()
extern "C" void ZSort__Q34nw4r3g3d7ScnRootFv(Object80321420* p) {
    p->unkE8->slot14();
    p->slot0C(0x10004, 0, p->unkE8);
}
#pragma cplusplus reset
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80321480.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Child80321480 {
public:
    virtual void c08();
    virtual void c0C();
    virtual void c10();
    virtual void c14();
    virtual void c18();
};

class Obj80321480 {
public:
    virtual void v08();
    virtual void v0C(int, int, Child80321480 *);
    virtual void v10();
    char unk04[0xe4];
    Child80321480 *child;
};

extern "C" void fn_80321480(Obj80321480 *self)
{
    self->child->c18();
    self->v0C(0x10004, 1, self->child);
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803214E0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj803214E0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(int);
};

extern "C" void Invalidate__Q34nw4r3g3d8G3DStateFUl(int);
extern "C" void fn_803214E0(char* p) {
    VObj803214E0* o;
    if (*(unsigned int *)(p + 0xf0) & 1) {
        o = *(VObj803214E0**)(p + 0xe8);
        o->v20((int)(p + 0xec));
    } else {
        o = *(VObj803214E0**)(p + 0xe8);
        o->v20(0);
    }
    Invalidate__Q34nw4r3g3d8G3DStateFUl(4);
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80321548.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj80321548 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(void *);
};

extern "C" void Invalidate__Q34nw4r3g3d8G3DStateFUl(int);
extern "C" void fn_80321548(char *p) {
    if (*(unsigned int *)(p + 0xf0) & 1) {
        (*(VObj80321548 **)(p + 0xe8))->v24(p + 0xec);
    } else {
        (*(VObj80321548 **)(p + 0xe8))->v24(0);
    }
    Invalidate__Q34nw4r3g3d8G3DStateFUl(4);
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803215B0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80320BA0();
void fn_803215B0(char *self, int on, int val)
{
    if (on != 0) {
        unsigned int f = *(unsigned int *)(self + 0xf0);
        *(int *)(self + 0xec) = val;
        *(unsigned int *)(self + 0xf0) = f | 1;
    } else {
        *(unsigned int *)(self + 0xf0) = *(unsigned int *)(self + 0xf0) & ~1u;
    }
}

void fn_803215DC()
{
    fn_80320BA0();
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803215E0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3g3d7ScnRoot[];
void fn_80320284(void *self, void *a, int b, int c, int d, int e);
void fn_803156AC(void *self, void *a, int b, void *c, int d, int e, int f);
void fn_8030FD74(void *out, void *in);
void fn_8030FD7C(void *self);
void fn_80315018(void *out, void *in);
void fn_80315020(void *self);
void *fn_803215E0(void *self, int a, int b, int c, int d, int e, int f, int g, int h)
{
    int i;
    int off;

    fn_80320284(self, (void *)a, b, c, e, f);
    *(char **)self = __vt__Q34nw4r3g3d7ScnRoot;
    *(int *)((char *)self + 0xe8) = b;
    *(int *)((char *)self + 0xec) = 2;
    *(int *)((char *)self + 0xf0) = 0;
    *(char *)((char *)self + 0xf4) = 0;
    fn_803156AC((char *)self + 0x2878, (void *)d, c, (void *)(&fn_803215E0), e, f, g);
    *(int *)((char *)self + 0x2888) = 0;
    off = 0;
    for (i = 0; i < 0x20; i++, off += 0x10c) {
        fn_8030FD74(0, (char *)self + 0xf8 + off);
        fn_8030FD7C(0);
    }
    off = 0;
    for (i = 0; i < 0x20; i++, off += 0x30) {
        fn_80315018(0, (char *)self + 0x2278 + off);
        fn_80315020(0);
    }
    return self;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803216D4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::g3d::LightSetting::~LightSetting()
void *__dt__Q34nw4r3g3d12LightSettingFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80321714.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class V {
public:
    virtual void v0(); virtual void v1(int, int, void *);
};

extern char __vt__Q34nw4r3g3d7ScnRoot[];
extern "C" void dtor_80320314(void *, int);

struct Obj {
    void *vt;
    char pad[0x2884];
    V *sub;
};

// nw4r::g3d::ScnRoot::~ScnRoot()
extern "C" void *__dt__Q34nw4r3g3d7ScnRootFv(void *p)
{
    V *o;

    if (p != 0) {
        *(void **)p = __vt__Q34nw4r3g3d7ScnRoot;
        o = *(V **)((char *)p + 0x2888);
        if (o != 0)
            o->v1(0x10003, 0, p);
        dtor_80320314(p, 0);
    }
    return p;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80321790.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803218D8.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int (*Cmp)(void *, void *);
void fn_803219B8(void *begin, void *end, Cmp cmp);
int fn_80321938(char *a, char *b);
int fn_80321978(char *a, char *b);
// nw4r::g3d::ScnObjGather::ZSort()
void ZSort__Q34nw4r3g3d12ScnObjGatherFv(void *p)
{
    fn_803219B8(*(void **)((char *)p + 4), (char *)*(void **)((char *)p + 4) + (*(unsigned int *)((char *)p + 0x10) << 2), (Cmp)fn_80321938);
    fn_803219B8(*(void **)((char *)p + 8), (char *)*(void **)((char *)p + 8) + (*(unsigned int *)((char *)p + 0x14) << 2), (Cmp)fn_80321978);
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80321938.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80321938(char* self, char* other)
{
    int a = *(unsigned char*)(self + 0xd0);
    int b = *(unsigned char*)(other + 0xd0);

    if (a == b)
        return *(float*)(self + 0x98) > *(float*)(other + 0x98);
    return a < b;
}

int fn_80321978(char* self, char* other)
{
    int a = *(unsigned char*)(self + 0xd1);
    int b = *(unsigned char*)(other + 0xd1);

    if (a == b)
        return *(float*)(self + 0x98) < *(float*)(other + 0x98);
    return a < b;
}

#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803219B8.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80321D30.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803220A8.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

void fn_803220A8(int *a, int *b, int *c, int (**vt)(int, int))
{
    int x;
    int y;

    x = vt[0](*c, *a) == 0;
    y = vt[0](*b, *c) == 0;
    if (x) {
        if (y) {
            int t = *a;
            *a = *b;
            *b = t;
        }
    } else if (!y) {
        if (vt[0](*b, *a)) {
            int t = *a;
            *a = *b;
            *b = t;
        } else if (x) {
            int t = *b;
            *b = *c;
            *c = t;
        } else {
            int t = *a;
            *a = *c;
            *c = t;
        }
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_803221A0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803219B8(void *begin, void *end, Cmp cmp);
struct Obj80322200;
int fn_80322200(struct Obj80322200 *a, struct Obj80322200 *b);
#pragma cplusplus on
class Cmp80322290;
extern "C" int fn_80322290(Cmp80322290 *a, Cmp80322290 *b);
#pragma cplusplus reset
// nw4r::g3d::ScnObjGather::Sort()
void Sort__Q34nw4r3g3d12ScnObjGatherFv(void *p)
{
    fn_803219B8(*(void **)((char *)p + 4), (char *)*(void **)((char *)p + 4) + (*(unsigned int *)((char *)p + 0x10) << 2), (Cmp)fn_80322200);
    fn_803219B8(*(void **)((char *)p + 8), (char *)*(void **)((char *)p + 8) + (*(unsigned int *)((char *)p + 0x14) << 2), (Cmp)fn_80322290);
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80322200.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Obj80322200;

typedef struct VTable80322200 {
    char pad[0x28];
    float (*slot28)(struct Obj80322200 *);
} VTable80322200;

typedef struct Obj80322200 {
    VTable80322200 *vtbl;
    char pad[0xd0 - 4];
    unsigned char field_d0;
} Obj80322200;

int fn_80322200(Obj80322200 *a, Obj80322200 *b)
{
    int av = a->field_d0;
    int bv = b->field_d0;

    if (av == bv) {
        float fb = b->vtbl->slot28(b);
        float fa = a->vtbl->slot28(a);
        return fa < fb;
    }
    return av < bv;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80322290.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Cmp80322290 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual float v9();
};

#pragma cplusplus reset

#pragma cplusplus on
static inline int swap_80322290(int *p)
{
    int t = *p;
    *p = 1;
    return t;
}

extern "C" int fn_80322290(Cmp80322290 *a, Cmp80322290 *b)
{
    int x = *(unsigned char *)((char *)a + 0xd1);
    int y = *(unsigned char *)((char *)b + 0xd1);

    if (x == y) {
        float fb = b->v9();
        float fa = a->v9();
        return fa < fb;
    }
    return x < y;
}
#pragma cplusplus reset
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80322320.c
#pragma push
// nw4r::g3d::ScnObjGather::Sort(bool (*)(const nw4r::g3d::ScnObj*, const nw4r::g3d::ScnObj*), bool (*)(const nw4r::g3d::ScnObj*, const nw4r::g3d::ScnObj*))
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Sort__Q34nw4r3g3d12ScnObjGatherFPFPCQ34nw4r3g3d6ScnObjPCQ34nw4r3g3d6ScnObj_bPFPCQ34nw4r3g3d6ScnObjPCQ34nw4r3g3d6ScnObj_b(char* p, int x, int y) {
    fn_803219B8(*(char**)(p + 4), *(char**)(p + 4) + *(int*)(p + 0x10) * 4, (Cmp)x);
    fn_803219B8(*(char**)(p + 8), *(char**)(p + 8) + *(int*)(p + 0x14) * 4, (Cmp)y);
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80322384.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch80322384 {
public:
    virtual void v08();
    virtual void v0C(int, int, void *);
};
#pragma cplusplus reset

#pragma cplusplus on
// nw4r::g3d::ScnObjGather::DrawOpa(nw4r::g3d::ResMdlDrawMode*)
extern "C" void DrawOpa__Q34nw4r3g3d12ScnObjGatherFPQ34nw4r3g3d14ResMdlDrawMode(char *self, void *arg)
{
    unsigned int off = 0;
    unsigned int i = 0;
    while (i != *(unsigned int *)(self + 0x10)) {
        Dispatch80322384 *entry = *(Dispatch80322384 **)(*(char **)(self + 4) + off);
        i++;
        off += 4;
        entry->v0C(6, 0, arg);
    }
}
#pragma cplusplus reset
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_8032240C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma cplusplus on
// nw4r::g3d::ScnObjGather::DrawXlu(nw4r::g3d::ResMdlDrawMode*)
extern "C" void DrawXlu__Q34nw4r3g3d12ScnObjGatherFPQ34nw4r3g3d14ResMdlDrawMode(char *self, void *arg)
{
    unsigned int off = 0;
    unsigned int i = 0;
    while (i != *(unsigned int *)(self + 0x14)) {
        Dispatch80322384 *entry = *(Dispatch80322384 **)(*(char **)(self + 8) + off);
        i++;
        off += 4;
        entry->v0C(7, 0, arg);
    }
}
#pragma cplusplus reset
#pragma pop

// --- src/nw4r/g3d/g3d_scnroot_80321174_80322494.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80322494(void)
{
    return 0x0;
}
#pragma pop
