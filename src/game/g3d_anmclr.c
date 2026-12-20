// g3d_anmclr.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 22 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802FA3EC.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_802FA544.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *self, int flag, int value);
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
static inline int IsValidPtrA(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_802FA694.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
static inline int IsValidPtr5(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct G3dObj5 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual const char *getName();
};
#pragma cplusplus reset
#pragma pop

// --- auto/text_802FA8EC.c
#pragma push
typedef struct ResNameData {
    unsigned int len;
    char str[4];
} ResNameData;

typedef struct TypeObj {
    const ResNameData *mName;
} TypeObj;

typedef struct G3dAnmClr {
    unsigned char pad[0x18];
    float mFrame;
} G3dAnmClr;

struct G3dObj;
typedef const char *(*G3dObjGetTypeNameFn)(struct G3dObj *);
typedef struct G3dObjVtbl {
    unsigned char pad[0x14];
    G3dObjGetTypeNameFn getTypeName;
} G3dObjVtbl;
struct G3dObj {
    G3dObjVtbl *vtbl;
};
typedef struct G3dObj G3dObj;

extern char lbl_80488F9C[];
extern void *fn_802FA91C(void);
#pragma pop

// --- auto/text_802FA91C.c
#pragma push
extern char lbl_80488F9C[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
unsigned long fn_802FA3EC(const void *self, int idx)
{
  int new_var;
  if (!IsValidPtr(self))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x36, lbl_80488FE7 + 0xf, self);
  }
  if (idx > ((*((int *) (((char *) self) + 0x10))) - 1))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x37, lbl_80488FE7 + 0x42, idx);
  }
  new_var = ((unsigned short) (*((unsigned short **) (((char *) self) + 0x14)))[idx]) == 0;
  return new_var;
}
typedef unsigned short u16;
void fn_802FA544(u8 *self)
{
    int i;
    if (!IsValidPtrA(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x48, lbl_80488FE7 + 0xf, self);
    for (i = 0; i < ((int *)self)[4]; i++) {
        ((u16 *)((u8 *)(((u32 *)self)[5])))[i] = 0x8000;
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 0);
}

int fn_802FA694(struct G3dObj5 *self, unsigned char *arg1, struct G3dObj5 *arg2)
{
    const char *name1;
    const char *name2;
    if (!IsValidPtr5(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x5a, lbl_80488FE7 + 0xf, (const char *)self);
    if (!IsValidPtr5(arg2))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x5b, lbl_80488FE7 + 0x82, (const char *)arg2);
    name1 = self->getName();
    name2 = arg2->getName();
    Warning__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x61, lbl_80488FE7 + 0xb5,
                                 (const char *)arg1, (const char *)arg2, name2, name1);
    return 0;
}

const char *fn_802FA8EC(G3dObj *self)
{
    return (*(const char *(*)(G3dObj *))(*(void ***)self + 5))(self) + 4;
}

void *fn_802FA91C(void)
{
    return lbl_80488F9C;
}

const char *fn_802FA928(G3dObj *self)
{
    return (char *)(*((G3dObjVtbl *)*(void **)self)->getTypeName)(self) + 4;
}

#pragma pop

// --- auto/text_802FA928.c
#pragma push

#pragma pop

// --- auto/text_802FA958.c
#pragma push
extern char lbl_80488F88[];
extern char lbl_80488FE7[];
void *fn_802FA958(void)
{
    return lbl_80488F88;
}

extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802FA964(unsigned char *self, int arg)
{
    const char *name;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x6a, lbl_80488FE7 + 0xf, self);
    name = ((const char *(*)(unsigned char *))(*(void ***)self)[6])(self);
    Warning__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x70, lbl_80488FE7 + 0xfc, arg, name);
    return 0;
}
#pragma inline_depth off
const char *fn_802FAAB0(unsigned char *self)
{
    const char *name;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x78, lbl_80488FE7 + 0xf, self);
    name = (*(const char *(*)(unsigned char *))(*(void ***)self + 6))(self);
    Warning__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x7e, lbl_80488FE7 + 0x13b, name);
    return name;
}
// --- auto/text_802FA964.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma pop

// --- auto/text_802FAAB0.c
#pragma push

#pragma pop

// --- auto/text_802FABF0.c
#pragma push
void* __dt__Q34nw4r3g3d6G3dObjFv(void* p, int flag);
void* dtor_802FABF0(void* p) {
    if (p != 0) {
        if (p != 0) {
            __dt__Q34nw4r3g3d6G3dObjFv(p, 0);
        }
    }
    return p;
}

#pragma use_lmw_stmw on
#pragma inline_depth off
extern void *MEMAllocFromAllocator(void *, unsigned int);
extern int fn_802FB08C(unsigned char *);
extern int fn_80337CD8(void *);
extern void fn_802FB0F0(void *, void *, void *, void *, void *);
void *fn_802FAC30(void *allocator, unsigned int *size, unsigned char *res, void *model, int cache)
{
    unsigned int n, count, bytes, total, copy;
    char *mem, *results, *bindings;
    if (!*(int *)res || !*(int *)model)
        return 0;
    n = fn_802FB08C(res);
    count = fn_80337CD8(model);
    bytes = (cache ? n : 0) * 0x5c;
    total = bytes + count * 2 + 0x34;
    if (size) {
        if (!IsValidPtr(size))
            Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x229, lbl_80488FE7 + 0x3c8, size);
        *size = total;
    }
    if (!allocator)
        return 0;
    if (!IsValidPtr(allocator))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x232, lbl_80488FE7 + 0x17b, allocator);
    mem = (char *)MEMAllocFromAllocator(allocator, total);
    if (!mem)
        return 0;
    if (!IsValidPtr(mem))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x23c, lbl_80488FE7 + 0x3fc, mem);
    results = cache ? mem + 0x34 : 0;
    bindings = mem + bytes + 0x34;
    if ((unsigned int)mem & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x240, lbl_80488FE7 + 0x42e, mem);
    if ((unsigned int)results & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x241, lbl_80488FE7 + 0x4a8, results);
    if ((unsigned int)bindings & 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x242, lbl_80488FE7 + 0x4f2, bindings);
    if (mem) {
        copy = *(unsigned int *)res;
        ((void (*)(void *, void *, unsigned int *, void *, unsigned int, void *))fn_802FB0F0)(mem, allocator, &copy, bindings, count, results);
    }
    return mem;
}

#pragma cplusplus off

float fn_802FB5C4(unsigned char *self)
{
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x275, lbl_80488FE7 + 0xf, self);
    return ((float *)(self + 0x18))[0];
}

#pragma pop

// --- auto/text_802FAC30.c
#pragma push

#pragma pop

// --- auto/text_802FB08C.c
#pragma push

#pragma pop

// --- auto/text_802FB0F0.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
typedef unsigned short u16;
extern void fn_802FC0EC(unsigned char *);
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_80556A4C[4];
extern char lbl_804ADE48[];
extern char lbl_804ADE0A[];
extern char lbl_804ADDFD[];
extern char lbl_804ADDC8[];
extern char lbl_804ADEC8[];
extern void *lbl_80555138[];
extern float lbl_8055E380;
extern float lbl_8055E384;
extern double lbl_8055E388;
#if 0
void fn_802FA284(void *a, void *b, void *c, void *d);
#endif
static inline int IsValidPtrC(const void *p)
{
    u32 v = (u32)p;
    return (v & 0xFF000000) == 0x80000000 || (v & 0xFF800000) == 0x7F000000 ||
           (v & 0xF8000000) == 0x70000000 || (v & 0xF0000000) == 0x40000000 ||
           (v & 0xFF800000) == 0x3F000000 || (v & 0xF8000000) == 0x30000000 ||
           (v & 0xFFFFC000) == 0x20000000;
}
#pragma pop
// --- auto/text_802FB0F0.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
extern void fn_802FA284(void *a, void *b, void *c, void *d);
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
static inline int IsValidPtrZ(const void *p)
{
    u32 v = (u32)p;
    if (!((v & 0xFF000000) == 0x80000000 || (v & 0xFF800000) == 0x7F000000 ||
          (v & 0xF8000000) == 0x70000000 || (v & 0xF0000000) == 0x40000000 ||
          (v & 0xFF800000) == 0x3F000000 || (v & 0xF8000000) == 0x30000000 ||
          (v & 0xFFFFC000) == 0x20000000))
        return 0;
    return 1;
}

static inline int IsValidChk(const void *p)
{
    u32 v = (u32)p;
    int r = 1;
    if (((v & 0xFF000000) + 0x80000000) != 0) r = 0;
    if (((v & 0xFF800000) + 0x7F000000) != 0) r = 0;
    if (((v & 0xF8000000) + 0x70000000) != 0) r = 0;
    if (((v & 0xF0000000) + 0x40000000) != 0) r = 0;
    if (((v & 0xFF800000) + 0x3F000000) != 0) r = 0;
    if (((v & 0xF8000000) + 0x30000000) != 0) r = 0;
    if (((v & 0xFFFFC000) + 0x20000000) != 0) r = 0;
    return r;
}

void *fn_802FB0F0_dummy(void);
#pragma pop
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
static inline int IsValidPtrY(const void *p)
{
    u32 v = (u32)p;
    u32 t = v & 0xFF000000;
    if (t == 0x80000000) goto ok;
    t = v & 0xFF800000;
    if (t == 0x7F000000) goto ok;
    t = v & 0xF8000000;
    if (t == 0x70000000) goto ok;
    t = v & 0xF0000000;
    if (t == 0x40000000) goto ok;
    t = v & 0xFF800000;
    if (t == 0x3F000000) goto ok;
    t = v & 0xF8000000;
    if (t == 0x30000000) goto ok;
    t = v & 0xFFFFC000;
    if (t == 0x20000000) goto ok;
    return 0;
ok:
    return 1;
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma pop

void fn_802FB0F0(void *self, void *arg1, void *arg2, void *arg3, void *arg4)
{
    extern char lbl_80498C30[];
    extern char lbl_80498C14[];
    extern char lbl_80498C08[];
    extern char lbl_804ADE48[];
    extern char lbl_804ADE0A[];
    extern char lbl_804ADDFD[];
    extern char lbl_804ADDC8[];
    extern char lbl_804ADEC8[];
    extern void *lbl_80555138[];
    extern float lbl_8055E380;
    extern double lbl_8055E388;
    int num;
    int ok;
    void *ptr;

    fn_802FA284(self, arg1, arg3, arg4);
    NEG_CONTROL:
    TEST_NULL:
    if (*(void **)&arg2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, *(void **)&arg2);
    FILL_MARK_1:
    num = *(int *)((char *)arg2 + 0x24);
    ok = (num >= 0 && num <= 1);
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADE48, 0x3c, lbl_804ADE0A, num, 0, 1);
    ptr = lbl_80555138[num];
    if (*(void **)&arg2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, *(void **)&arg2);
    FILL_MARK_2:
    *(float *)((char *)self + 0x18) = lbl_8055E380;
    *(float *)((char *)self + 0x1c) = lbl_8055E384;
    *(float *)((char *)self + 0x20) = lbl_8055E380;
    *(float *)((char *)self + 0x24) =
        (float)((double)(u32)*(unsigned short *)((char *)arg2 + 0x20) - lbl_8055E388);
    *(void **)((char *)self + 0x28) = ptr;
    FILL_MARK_3:
    if (!IsValidPtrZ(ptr))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDFD, 0x6a, lbl_804ADDC8, ptr);
    *(void **)((char *)self + 0x2c) = arg2;
    *(void **)self = lbl_804ADEC8;
    *(void **)((char *)self + 0x30) = arg4;
    FILL_MARK_4:
    if (!IsValidPtrZ(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x25d, lbl_80488FE7 + 0xf, self);
    if (*(void **)((char *)self + 0x30) != 0)
        fn_802FC0EC((unsigned char *)self);
}

// --- auto/text_802FB43C.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
extern int __fpclassifyf(float);
#pragma inline_depth off
#define IsValidPtr IsValidPtr2
#pragma optimize_for_size on
#pragma use_lmw_stmw on

// --- auto/text_802FB5C4.c
#pragma pop
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
static inline int IsValidPtr2(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_802FB6D8.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
#define IsValidPtr3 IsValidPtr2
extern int __fpclassifyf(float);
extern float lbl_8055E380;
void fn_802FC0EC(unsigned char *self);
void fn_802FB6D8(unsigned char *self, float v)
{
    int ok = 0;
    if (!IsValidPtr3(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x27d, lbl_80488FE7 + 0xf, self);
    if (__fpclassifyf(v) > 2) {
        if (__fpclassifyf(v) != 1)
            ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x27e, lbl_80488FE7 + 0x2d2, v);
    }
    *(float *)(self + 0x1c) = v;
    if (lbl_8055E380 == v && *(int *)(self + 0x30) != 0)
        fn_802FC0EC(self);
}
#pragma pop

// --- auto/text_802FB874.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
#define IsValidPtr IsValidPtr2
float fn_802FB874(unsigned char *self)
{
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x28d, lbl_80488FE7 + 0xf, self);
    return ((float *)(self + 0x1c))[0];
}

extern float lbl_8055E380, lbl_80556A68;
void fn_802F89E0(float *p, float x);
void fn_802FC0EC(unsigned char *self);
void fn_802FB988(unsigned char *self)
{
    float v;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x295, lbl_80488FE7 + 0xf, self);
    v = ((float *)(self + 0x1c))[0];
    if (lbl_8055E380 != v) {
        float *p = (float *)(self + 0x18);
        fn_802F89E0(p, ((volatile float *)p)[1] * *(volatile float *)&lbl_80556A68 + p[0]);
        if (*(int *)(self + 0x30) != 0)
            fn_802FC0EC(self);
    }
}

#pragma push
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80556A4C[];
extern char lbl_80556A40[];
extern char lbl_80556A48[];
extern char lbl_80554F0C[];
extern char lbl_80556A54[];
extern int fn_80337CD8(void *);
extern int fn_802FB08C(unsigned char *);
extern void *fn_802F92A8(void *self, unsigned int v);
extern void *fn_80337B2C(unsigned char *self, void *scratch);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802FBAD4(unsigned char *self, unsigned char *arg1)
{
    u32 i;
    int num;
    int ret;
    if (!(((u32)self & 0xFF000000) == 0x80000000 || ((u32)self & 0xFF800000) == 0x7F000000 ||
          ((u32)self & 0xF8000000) == 0x70000000 || ((u32)self & 0xF0000000) == 0x40000000 ||
          ((u32)self & 0xFF800000) == 0x3F000000 || ((u32)self & 0xF8000000) == 0x30000000 ||
          ((u32)self & 0xFFFFC000) == 0x20000000))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x2a8, lbl_80488FE7 + 0xf, self);
    if (*(u32 *)arg1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x2a9, lbl_80488FE7 + 0x30f);
    if (fn_80337CD8(arg1) > *(int *)(self + 0x10))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x2aa, lbl_80488FE7 + 0x53b);
    num = fn_802FB08C(self + 0x2c);
    ret = 0;
    for (i = 0; (int)i < num; i++) {
        u32 ptr;
        if (*(u32 *)(self + 0x2c) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, lbl_80556A4C);
        if (*(int *)(*(u32 *)(self + 0x2c) + 0x10) != 0)
            ptr = *(u32 *)fn_802F92A8(&ptr, *(u32 *)(self + 0x2c) + *(int *)(*(u32 *)(self + 0x2c) + 0x10));
        else
            ptr = *(u32 *)fn_802F92A8(&ptr, 0);
        if (ptr != 0) {
            if ((int)i >= *(u32 *)(ptr + 4))
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556A48);
        } else {
            if (0 >= *(int *)0)
                ;
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADD8C, 0x2a, lbl_804ADD54, 0, i, *(u32 *)(0 + 4) - 1);
        }
        if (ptr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556A48);
        if (*(u32 *)(ptr + 0x24) != 0) {
            u32 off = *(u32 *)(ptr + 0x24);
            u32 base = off ? (u32)ptr + off : 0;
            u32 v = *(u32 *)base;
            u32 q = base + v - 4;
            u32 r = (u32)fn_80337B2C(arg1, &q);
            if (r == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_80556A54);
            ret = 1;
            *(u16 *)(*(u32 *)(self + 0x14) + *(u32 *)(r + 0xc) * 2) = (u16)i;
        }
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    return ret;
}
#pragma pop

extern void fn_8032BBDC(float *p, u32 a, float b);
void fn_802FC0EC(unsigned char *self)
{
    float f;
    u32 i;

    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x2fa, lbl_80488FE7 + 0xf, self);
    if (!IsValidPtr((void *)*(u32 *)(self + 0x30)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x2fb, lbl_80488FE7 + 0x637);
    f = *(float *)(self + 0x18);
    for (i = 0; i < *(u32 *)(self + 0x10); i++) {
        u16 idx = ((u16 *)*(void **)(self + 0x14))[i];
        if (!(idx & 0x8000)) {
            fn_8032BBDC((float *)(self + 0x2c), *(u32 *)(self + 0x30) + (idx & 0x3fff) * 0x5c, f);
        }
    }
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_802FC34C(unsigned char *self, int type, void *arg)
{
    if (!IsValidPtr(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x310, lbl_80488FE7 + 0xf, self);
    }
    switch (type) {
    case 8:
        (*(void (**)(unsigned char *))(*(char **)self + 0x24))(self);
        break;
    case 0x10002:
        if (*(char **)(self + 4) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x31c, lbl_80488FE7 + 0x383);
        }
        *(char **)(self + 4) = 0;
        break;
    case 0x10004:
        if (*(char **)(self + 4) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80488FE7, 0x323, lbl_80488FE7 + 0x3a5);
        }
        *(void **)(self + 4) = arg;
        break;
    default:
        break;
    }
}
// --- auto/text_802FB988.c
#pragma push

#pragma pop

// --- auto/text_802FBAD4.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80556A4C[];
extern char lbl_80556A40[];
extern char lbl_80556A48[];
extern char lbl_80554F0C[];
extern char lbl_80556A54[];
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *self, int flag, int value);
extern int fn_80337CD8(void *);
extern int fn_802FB08C(unsigned char *);
extern void *fn_802F92A8(void *self, unsigned int v);
extern void *fn_80337B2C(unsigned char *self, void *scratch);
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
static inline int IsValidPtrB(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x7F000000) ||
           ((v & 0xF8000000) == 0x70000000) || ((v & 0xF0000000) == 0x40000000) ||
           ((v & 0xFF800000) == 0x3F000000) || ((v & 0xF8000000) == 0x30000000) ||
           ((v & 0xFFFFC000) == 0x20000000);
}
#pragma pop

// --- auto/text_802FBE40.c
#pragma push
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
unsigned int fn_802FBE40b(void);
static inline int IsValidPtr6(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];

#pragma pop

// --- auto/text_802FC0EC.c
#pragma push

#pragma pop

// --- auto/text_802FC34C.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80488FE7[];
#pragma inline_depth off
#define IsValidPtr IsValidPtr2

#pragma pop
