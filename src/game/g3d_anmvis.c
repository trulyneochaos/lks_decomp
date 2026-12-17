// g3d_anmvis.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 19 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8030A330.c
#pragma push
extern char lbl_8048AC40[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *self, int flag, int value);
static inline int IsValidPtr2(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
typedef void (*SetVisFn)(void *self, int a, int b);
struct Unk8030A760Vt { void *pad[6]; int (*unk18)(void *); };
#pragma pop

// --- auto/text_8030A480.c
#pragma push

#pragma pop

// --- auto/text_8030A6E8.c
#pragma push
typedef const char* (*AnmObjGetTypeNameFn)(void* self);
typedef struct AnmObjVtbl {
    unsigned char pad[0x14];
    AnmObjGetTypeNameFn getTypeName;
} AnmObjVtbl;
typedef struct AnmObj {
    AnmObjVtbl* vtbl;
} AnmObj;

#pragma pop

// --- auto/text_8030A718.c
#pragma push
extern char TYPE_NAME__Q34nw4r3g3d12AnmObjVisRes[];
#pragma push
void fn_8030A330(unsigned char *self)
{
  int i;
  unsigned short *p;
  int new_var;
  if (!IsValidPtr2(self))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x4a, lbl_8048AC40 + 0xf, self);
  }
  new_var = 0x14;
  for (i = 0, p = (unsigned short *) (self + new_var); i < (*((int *) (self + 0x10))); i++)
  {
    p[i] = 0x8000;
  }

  SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 0);
}

void fn_8030A480(unsigned char *self, unsigned char *self2, unsigned char *arg3)
{
    register unsigned int p;
    int a, b, c, d, e, f, g;
    volatile int v;

    p = (unsigned int)self;
    a = (p & 0xFF000000) == 0x80000000;
    b = (p & 0xFF800000) == 0x81000000;
    c = (p & 0xF8000000) == 0x90000000;
    d = (p & 0xFF000000) == 0xC0000000;
    e = (p & 0xFF800000) == 0xC1000000;
    f = (p & 0xF8000000) == 0xD0000000;
    g = (p & 0xFFFFC000) == 0xE0000000;
    v = a;
    v = b;
    v = c;
    v = d;
    v = e;
    v = f;
    v = g;
    if (!(a || b || c || d || e || f || g))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x5b, lbl_8048AC40 + 0xf, self);
}

#pragma pop

void *fn_8030A6E8(AnmObj* pObj)
{
    register unsigned char* tmp;
    register unsigned char* vt;
    tmp = (unsigned char*)pObj;
    vt = *(unsigned char**)tmp;
    return (void*)(((const char* (*)(void*))*(void**)(vt + 0x14))(pObj) + 4);
}

void *fn_8030A718(void)
{
    return TYPE_NAME__Q34nw4r3g3d12AnmObjVisRes;
}

void *fn_8030A724(AnmObj* pObj)
{
    return (char*)(*pObj->vtbl->getTypeName)(pObj) + 4;
}

#pragma pop

// --- auto/text_8030A724.c
#pragma push
typedef int (*VisCheckFn)(void* self, int flag);
typedef struct VisObj VisObj;
typedef struct VisVtbl {
    unsigned char pad[0x14];
    VisCheckFn check;
} VisVtbl;
struct VisObj {
    VisVtbl* vtbl;
};
typedef struct VisObj VisObj;
typedef struct VisHolder {
    unsigned char pad[0x8c];
    VisObj* obj;
} VisHolder;

#pragma push
#pragma cplusplus on
class AnmObjC {
public:
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    const char* getTypeName() const;
};
#pragma cplusplus reset
#pragma pop

#pragma pop

// --- auto/text_8030A754.c
#pragma push
extern char TYPE_NAME__Q34nw4r3g3d9AnmObjVis[];
void *fn_8030A754(void)
{
    return TYPE_NAME__Q34nw4r3g3d9AnmObjVis;
}
#pragma pop

// --- auto/text_8030A760.c
#pragma push
extern char lbl_8048AC40[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int fn_8030A760(unsigned char *self, int arg)
{
    unsigned int addr = (unsigned int)self;
    int valid = ((((((addr & 0xff000000) == 0x80000000 || (addr & 0xff800000) == 0x81000000 ? 1 : 0) ||
                (addr & 0xf8000000) == 0x90000000 ? 1 : 0) ||
                (addr & 0xff000000) == 0xc0000000 ? 1 : 0) ||
                (addr & 0xff800000) == 0xc1000000 ? 1 : 0) ||
                (addr & 0xf8000000) == 0xd0000000 ? 1 : 0) ||
                (addr & 0xffffc000) == 0xe0000000;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x6b, lbl_8048AC40 + 0xf, self);
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x71, lbl_8048AC40 + 0xfb, arg,
                ((const char* (*)(unsigned char*))(*(void***)self)[6])(self));
    return 0;
}

#pragma push
void fn_8030A8B4(unsigned char *self, int a, void *b)
{
    void *old;
    if (!IsValidPtr2(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x85, lbl_8048AC40 + 0xf, self);
    switch (a) {
    case 8:
        SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 2, 1);
        break;
    case 10:
        old = *(void **)(self + 4);
        if (old != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x91, lbl_8048AC40 + 0x137, old);
        *(void **)(self + 4) = 0;
        break;
    case 11:
        old = *(void **)(self + 4);
        if (old != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x98, lbl_8048AC40 + 0x159, old);
        *(void **)(self + 4) = b;
        break;
    }
}
#pragma pop

#pragma pop

// --- auto/text_8030A8B4.c
#pragma push

#pragma pop

// --- auto/text_8030AA78.c
#pragma push
void* __dt__Q34nw4r3g3d6G3dObjFv(void* p, int flag);
void* dtor_8030AA78(void* p) {
    if (p != 0) {
        if (p != 0) {
            __dt__Q34nw4r3g3d6G3dObjFv(p, 0);
        }
    }
    return p;
}

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048AC40[];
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
float fn_8030B69C(unsigned char *self)
{
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x274, lbl_8048AC40 + 0xf, self);
    return ((float *)(self + 0x1c))[0];
}

extern float lbl_8055E3E0;
extern float lbl_80556A68[];
typedef void (*ObjFn)(void *self, int a, int b);
void fn_8030B7B0(u8 *self)
{
    float (*fn)(float, float, float);
    float tmp;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x27c, lbl_8048AC40 + 0xf, self);
    if (((float *)(self + 0x1c))[0] != lbl_8055E3E0) {
        fn = *(float (**)(float, float, float))(self + 0x28);
        tmp = fn(((float *)(self + 0x18))[0],
                 ((float *)(self + 0x1c))[0] * lbl_80556A68[0] +
                     ((float *)(self + 0x20))[0],
                 ((float *)(self + 0x24))[0]);
        ((float *)(self + 0x18))[0] = tmp;
    }
    (*(ObjFn *)(*(u8 **)(*(u8 **)self + 0xc)))(self, 8, 0);
}

extern unsigned long fn_8032FA2C(unsigned char *self, unsigned long flags, float f);
unsigned long fn_8030BCC8(unsigned char *self, unsigned long flags)
{
    unsigned long old;
    unsigned short *pFlags;
    unsigned short f;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x2c0, lbl_8048AC40 + 0xf, self);
    if ((int)flags > (*(int *)(self + 0x10)) - 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x2c1, lbl_8048AC40 + 0x42, flags);
    pFlags = *(unsigned short **)(self + 0x14);
    f = pFlags[flags];
    if (f & 0x4000)
        return 1;
    if (f & 0x8000)
        return 1;
    if (flags != (f & 0x3fff))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x2ca, lbl_8048AC40 + 0x4c1);
    return fn_8032FA2C(self + 0x2c, f, *(float *)(self + 0x18));
}

float fn_8030B414(unsigned char *self)
{
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x263, lbl_8048AC40 + 0xf, self);
    return ((float *)(self + 0x18))[0];
}

extern int __fpclassifyf(float);
void fn_8030B528(unsigned char *self, float f)
{
    float tmp;
    int ok;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x26b, lbl_8048AC40 + 0xf, self);
    ok = 0;
    if (__fpclassifyf(f) > 2 && __fpclassifyf(f) != 1)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x26c, lbl_8048AC40 + 0x225, f);
    ((float *)(self + 0x1c))[0] = f;
}

#pragma pop

// --- auto/text_8030AAB8.c
#pragma push

#pragma pop

// --- auto/text_8030B260.c
#pragma push

#pragma pop

// --- auto/text_8030B414.c
#pragma push

#pragma pop

// --- auto/text_8030B528.c
#pragma push

#pragma pop

// --- auto/text_8030B69C.c
#pragma push

#pragma pop

// --- auto/text_8030B7B0.c
#pragma push

#pragma pop

// --- auto/text_8030B918.c
#pragma push
extern char lbl_80498BF4[];
extern char lbl_80498BD8[];
extern char lbl_80498BCC[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80498544[];
extern char lbl_8049851E[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern unsigned long fn_80336E58(void *, void *);
extern unsigned long fn_80337004(void *);
static inline int IsValidPtr3(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_8030BCC8.c
#pragma push

#pragma pop

// --- auto/text_8030BE68.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
typedef struct AnmVisNode {
    void **vtbl;
    unsigned char pad[0x0c];
    unsigned int flags;
} AnmVisNode;
typedef struct AnmVisRes {
    void **vtbl;
    unsigned char pad[0x0c];
    unsigned int numFrames;
    unsigned short *flags;
} AnmVisRes;
extern char lbl_8049717D[];
extern char lbl_8049719D[];
extern char lbl_804984ED[];
extern char lbl_8049850D[];
extern unsigned long fn_80337004(void *);
extern void fn_80336F78(void *obj, unsigned int i);
#pragma pop

// --- auto/text_8030C050.c
#pragma push
typedef struct Res_8030C050 {
    void **vtbl;
    u8 pad[0x0c];
    u32 numFrames;
    unsigned short *constFlags;
} Res_8030C050;
#pragma pop
#pragma push
extern char lbl_8048AC40[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned long fn_80337004(void *);
static inline int IsValidObjPtr(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8030C050(unsigned char *out, Res_8030C050 *res, void *obj)
{
    int i;
    u32 count;
    if (obj == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x2e9, lbl_8048AC40 + 0x527);
    count = (u32)fn_80337004(res);
    if (res->constFlags) {
        for (i = 0; i < count; i++) {
            if (!IsValidObjPtr(obj))
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x38, lbl_8048AC40 + 0x0f, obj);
            if (i > (int)(res->numFrames - 1))
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048AC40, 0x39, lbl_8048AC40 + 0x42, i);
            if (!(res->constFlags[i] & 0xc000))
                out[i] = (*(u8 (**)(void *, int))((u8 *)*(void **)res + 0x38))(res, i);
        }
    }
}
