// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8043D68C(char* p);
extern void *fn_8043CDE4(void);

typedef struct {
    unsigned int sig;
    unsigned short byteOrder;
    unsigned short version;
    unsigned int fileSize;
    unsigned short headerSize;
    unsigned short dataBlocks;
} Bfh;

typedef struct {
    unsigned int type;
    int off;
    unsigned short i1;
    unsigned short i2;
    unsigned short i3;
    unsigned short i4;
    unsigned short i5;
    unsigned short i6;
    unsigned short i7;
} Block;

typedef struct {
    void *v;
    unsigned short id;
    unsigned short i0;
    unsigned short i1;
    unsigned char i2;
    unsigned char i3;
    unsigned char i4;
    unsigned char i5;
    unsigned char i6;
    unsigned char i7;
} AnmObj;

typedef struct {
    unsigned int w[8];
} CopyBuf;

#pragma cplusplus on
extern "C" char lbl_80554218[];
class LayoutObj {
public:
    virtual void s08(); virtual void s0C(); virtual void s14();
    virtual void *type();
    void *check();
};
class Returned {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class DispatchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(unsigned short, void *);
    virtual void slot1C(unsigned short, void *);
    virtual Returned* slot20(int);
};

class DispatchObject2 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(unsigned short, void *);
    virtual void slot1C(unsigned short, void *);
    virtual void *slot20(int);
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48(int, int);
};

class Dispatch0 {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
};

struct DispatchNode {
    DispatchNode *next;
    DispatchNode *prev;
    DispatchObject *object;
    unsigned short id;
    bool disabled;
};
#pragma cplusplus reset

#pragma cplusplus on
class SearchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void *slot3C(const void *, int);
    virtual void *slot40(const void *, int);
    virtual void slot44();
    virtual void slot48(void *, int);
    virtual void slot4C();
    virtual void slot50();
};
#pragma cplusplus reset

#pragma cplusplus on
class VObj {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C();
    virtual void *s20(const void *);
    virtual void s24(const void *, int);
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58(const void *, int, int);
};
#pragma cplusplus reset

#pragma cplusplus on
#ifndef LKS_ROTOBJECT_DEFINED
#define LKS_ROTOBJECT_DEFINED
class RotObject {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58(); virtual void s5C(); virtual void s60(); virtual void s64();
    virtual void s68(); virtual void s6C(); virtual void s70(); virtual void s74();
    virtual void s78(); virtual void s7C(); virtual void s80(); virtual void s84();
    virtual void s88(); virtual void s8C(); virtual void s90(); virtual void s94();
    virtual void s98(); virtual void s9C(); virtual void sA0(); virtual void sA4();
    virtual void sA8(); virtual void sAC(); virtual void sB0(); virtual void sB4();
    virtual void sB8(); virtual void sBC(); virtual void sC0(); virtual void sC4();
    virtual void sC8();
    unsigned char unk_0xCC;
    char pad[3];
    float angle;
    float angle2;
};
#pragma cplusplus reset

#endif

extern float lbl_80495E00;
extern float lbl_80495DE8;
extern float lbl_80495DE0;

typedef struct {
    unsigned char f0;
    unsigned char count;
    unsigned char pad[2];
    char *data;
} Vec;

typedef struct {
    float x, y, z, w;
} Quad;

typedef struct LinkNode { struct LinkNode *next; struct LinkNode *prev; } LinkNode;
extern LinkNode *EraseImpl__Q46nw4hbm2ut6detail12LinkListImpl8Iterator(int *count, LinkNode **it);
extern void *Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *list, void *iterator);
extern LinkNode *EraseLinkNode(int *count, LinkNode **it);
extern void *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *list, void *iterator, void *node);
extern float lbl_80495DB0;
extern float lbl_80495DB4;
extern char lbl_804D3190[];
extern char lbl_804D3220[];
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(int *, int);
extern void fn_8043DB50(void *);

#pragma cplusplus on
class FObj {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58(int, int, int);
};

class FObj45 {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44(int);
};

class FPtr2 {
public:
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34();
    virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44();
    virtual void f48(void *, int);
};

class NodeHead {
public:
    NodeHead *next;
    NodeHead *prev;
};

class FPtr {
public:
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34();
    virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44();
    virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54();
    virtual void f58(int, int, int);
};
#pragma cplusplus reset
extern int strncmp(const void* a, const void* b, unsigned long n);
extern void *memset(void *, int, unsigned long);
extern int GXGetTexObjWrapS(void *);
extern int GXGetTexObjWrapT(void *);
extern void GXInitTexObjWrapMode(void *, int, int);
extern void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(void *, void *, int);
extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern void MEMFreeToAllocator(void *, void *);
extern void *MEMAllocFromAllocator(void *, int);
extern float lbl_80495DA8;
extern float lbl_80495DAC;
extern char lbl_804D3138[];
extern char __vt__Q36nw4hbm3lyt5Group[];
extern int PSMTXIdentity(void *);

#pragma cplusplus on
extern "C" int EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(const void* a, const void* b);
extern "C" int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const void* a, const void* b);
#pragma cplusplus reset
int EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(const void* a, const void* b);

int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const void* a, const void* b);

int TestFileHeader__Q36nw4hbm3lyt6detailFRCQ46nw4hbm3lyt3res16BinaryFileHeader(unsigned short* p);

int TestFileHeader__Q36nw4hbm3lyt6detailFRCQ46nw4hbm3lyt3res16BinaryFileHeaderUl(unsigned int* p, unsigned int v);

void __ct__Q46nw4hbm3lyt6detail11TexCoordAryFv(unsigned char* p);

void Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(unsigned char *self);

void Reserve__Q46nw4hbm3lyt6detail11TexCoordAryFUc(unsigned char *self, unsigned char b);

extern signed char lbl_805541D8[];
extern float lbl_805541E0[];
extern float lbl_80495D98[], lbl_80495D9C[];
#define lbl_805541D8 (*lbl_805541D8)
#define lbl_80495D98 (*lbl_80495D98)
#define lbl_80495D9C (*lbl_80495D9C)
#pragma optimize_for_size on
void SetSize__Q46nw4hbm3lyt6detail11TexCoordAryFUc(Vec *self, int count);
#pragma optimize_for_size reset
void Copy__Q46nw4hbm3lyt6detail11TexCoordAryFPCvUc(Vec *self, float *src, int count);

typedef unsigned char u8;
typedef unsigned int u32;
int IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(u32* p, u8 v);

void MultipleAlpha__Q36nw4hbm3lyt6detailFQ36nw4hbm2ut5ColorUc(volatile unsigned char *dst, volatile unsigned char *src, unsigned char alpha);

void GXClearVtxDesc(void);
void GXSetVtxDesc(int attr, int type);
void GXSetVtxAttrFmt(int format, int attr, int count, int type, int frac);
void SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(int normals, int texCoords);

void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5Color(void *, void *, void *, void *, u32 *);
#pragma push
#pragma auto_inline off
#pragma optimization_level 4
#pragma optimize_for_size on
void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(void *a, void *b, void *c, void *d, u8 *colors, u8 alpha);
#pragma pop
float lbl_80495DA8;
float lbl_80495DAC;
char *fn_8043E9C4(char *self);

extern void __dl__FPv(void *);
void *__dt__Q36nw4hbm2ut12LinkListNodeFv(void *self, int deleting);

extern float lbl_80495DA8;
extern float lbl_80495DAC;
extern char lbl_804D3138[];
extern int PSMTXIdentity(void *);
extern char __vt__Q36nw4hbm3lyt5Group[];
void *__dt__Q36nw4hbm3lyt5GroupFv(void *self, int deleting);

void *__dt__Q36nw4hbm3lyt14GroupContainerFv(void *self, int deleting);

#pragma cplusplus on
extern "C" void AppendGroup__Q36nw4hbm3lyt14GroupContainerFPQ36nw4hbm3lyt5Group(char *self, char *node);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(char *self, void *key);

#pragma cplusplus on
#pragma push
#pragma cplusplus on
inline void *LayoutObj::check()
{
    return type() == (void *)lbl_80554218 ? (void *)1 : 0;
}
extern "C" void fn_8043EDAC(char *self, int *a);
extern "C" void fn_8043EDAC(char *self, int *a)
{
    LayoutObj *o = (LayoutObj *)self;
    char *p;
    void **node;
    LayoutObj *c;

    p = (a != 0) ? (char *)o : 0;
    if (o->check() != 0)
        p = (char *)o;
    if (p != 0)
        *(int **)(p + 0xf4) = a;
    for (node = *(void ***)((char *)o + 0x14); node != (void **)((char *)o + 0x14); node = (void **)*node) {
        c = (LayoutObj *)(node - 1);
        if (c->check() != 0)
            *(int **)((char *)c + 0xf4) = a;
    }
}
#pragma pop

extern "C" void *fn_8043EF4C(char *self)
{
    float zero = lbl_80495DB0;
    char *node = self + 0x8;
    void *vtable = lbl_804D3190;

    *(int *)(self + 0x8) = 0;
    *(int *)(self + 0xc) = 0;
    *(void **)self = vtable;
    *(int *)(self + 0x4) = 0;
    *(char **)(self + 0x8) = node;
    *(char **)(self + 0xc) = node;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(float *)(self + 0x18) = zero;
    *(float *)(self + 0x1c) = zero;
    *(unsigned char *)(self + 0x20) = 0;
    return self;
}

#pragma cplusplus on
extern "C" void fn_8043EF94(void *self, int flag)
{
    if (self != 0) {
        *(void **)self = lbl_804D3190;
        if (*(void **)((char *)self + 0x14) != 0) {
            __dt__Q36nw4hbm3lyt14GroupContainerFv(*(void **)((char *)self + 0x14), -1);
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(void **)((char *)self + 0x14));
        }
        if (*(void **)((char *)self + 0x10) != 0) {
            if (*(unsigned char *)(*(char **)((char *)self + 0x10) + 0xd0) == 0) {
                (*(void (**)(void *, int))(**(char ***)((char *)self + 0x10) + 8))(*(void **)((char *)self + 0x10), -1);
            }
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(void **)((char *)self + 0x10));
        }
        {
            char *end = (char *)self + 8;
            char *node = *(char **)((char *)self + 8);
            while (node != end) {
                char *p = node;
                node = *(char **)p;
                {
                    void *it = p;
                    Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator((char *)self + 4, &it);
                }
                {
                    char *obj = p - 4;
                    (*(void (**)(char *, int))(*(char **)obj + 8))(obj, -1);
                    MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], obj);
                }
            }
        }
        if ((char *)self + 4 != 0) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((int *)((char *)self + 4), 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
}

void *fn_8043F3C0(char *self, Bfh *hdr, int a3)
{
    AnmObj *obj;
    void *ret = 0;
    unsigned int sig;
    int i;
    Block *blk;
    void **v;
    struct { char pad[4]; void *p; } it;

    if (TestFileHeader__Q36nw4hbm3lyt6detailFRCQ46nw4hbm3lyt3res16BinaryFileHeader((unsigned short *)hdr) != 0) {
        return 0;
    }
    blk = (Block *)((char *)hdr + hdr->headerSize);
    for (i = 0; i < hdr->dataBlocks; i++) {
        if (blk->type == 0x70616931) {
            sig = hdr->sig;
            switch (sig) {
            case 0x524c414e:
            case 0x524c4341:
            case 0x524c5450:
            case 0x524c5453:
            case 0x524c5643:
            case 0x524c5649:
                if ((obj = (AnmObj *)MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0x20)) != 0) {
                    obj = (AnmObj *)fn_8043CDE4();
                } else {
                    obj = 0;
                }
                if (obj != 0) {
                    v = *(void ***)obj;
                    ((void (*)(void *, Block *, int))v[3])(obj, blk, a3);
                    ret = obj;
                }
                break;
            }
            if (ret != 0) {
                it.p = (char *)self + 8;
                Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode((char *)self + 4, &it, (char *)ret + 4);
            }
        }
        blk = (Block *)((char *)blk + blk->off);
    }
    return ret;
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8043F548(void *p, int a)
{
    FObj45 *o = *(FObj45 **)((char *)p + 0x10);
    if (o != 0)
        o->s44(1);
}

#pragma cplusplus on
extern "C" void fn_8043F56C(void *p)
{
    FPtr *o = *(FPtr **)((char *)p + 0x10);
    if (o != 0)
        o->f48();
}
extern "C" void fn_8043F590(DispatchObject *object)
{
    object->slot14(0);
}

#pragma cplusplus on
extern "C" void fn_8043F5A4(void *p, int a, int b)
{
    FObj *o = *(FObj **)((char *)p + 0x10);
    if (o != 0)
        o->s58(a, b, 1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8043F5C8(void* p) { DispatchObject* o = *(DispatchObject**)((char*)p + 0x10); if (o) o->slot10(); }

#pragma cplusplus on
extern "C" void fn_8043F5E8(char *self)
{
    Dispatch0 *object = *(Dispatch0 **)(self + 0x10);
    if (object != 0)
        object->s14();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8043F608(void *p)
{
    FObj *o = *(FObj **)((char *)p + 0x10);
    if (o != 0)
        o->s1C();
}
#pragma cplusplus reset

void fn_8043F628(float *out, unsigned char *src)
{
    if (src[0x20] == 1) {
        float x = *(float *)(src + 0x18);
        float y = *(float *)(src + 0x1c);
        float k = lbl_80495DB4;
        out[2] = x * k;
        out[1] = y * k;
        out[0] = -x * k;
        out[3] = -y * k;
    } else {
        float zero = lbl_80495DB0;
        out[0] = zero;
        out[1] = zero;
        out[2] = *(float *)(src + 0x18);
        out[3] = *(float *)(src + 0x1c);
    }
}

#pragma cplusplus on
extern "C" void fn_8043F694(char *self, int val)
{
    DispatchObject **slot;
    DispatchObject *o;
    Returned *r;

    slot = (DispatchObject **)(self + 0x10);
    o = *slot;
    r = o->slot20(0);
    if (r != 0)
        r->unk_0xE = (val == 0);
    if (*slot != 0) {
        void **node = *(void ***)(self + 0x14);
        void **end = (void **)(self + 0x14);
        while (node != end) {
            o = *(DispatchObject **)(node - 1);
            node = (void **)*node;
            r = o->slot20(0);
            if (r != 0)
                r->unk_0xE = (val == 0);
        }
    }
    memset(self, 0, 4);
}

typedef struct { int a, b, c, d; } ArgS;
extern void *fn_80442E8C(char *self, char *config);
extern void *fn_80443E00(char *self, char *param, char *snd);
extern void *fn_80444444(char *self, char *param, char *snd);
extern void *fn_80445A24(char *self, char *res, char *desc);
extern void *fn_8043DA4C(char *self, char *config);
extern "C" char *fn_8043F838(unsigned int key, char *p, char *q)
{
    switch (key) {
    case 0x70696331:
        {
            char *m = (char *)MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0xd4);
            if (m != 0) {
                return (char *)fn_80442E8C(m, p);
            }
        }
        return 0;
    case 0x70616e31:
        {
            char *m = (char *)MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0xec);
            if (m != 0) {
                return (char *)fn_80443E00(m, p, q);
            }
        }
        return 0;
    case 0x776e6431:
        {
            char *m = (char *)MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0x100);
            if (m != 0) {
                return (char *)fn_80444444(m, p, q);
            }
        }
        return 0;
    case 0x626e6431:
        {
            char *m = (char *)MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0x104);
            if (m != 0) {
                return (char *)fn_80445A24(m, p, q);
            }
        }
        return 0;
    case 0x74787431:
        {
            char *m = (char *)MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], 0xd4);
            if (m != 0) {
                return (char *)fn_8043DA4C(m, p);
            }
        }
        return 0;
    }
    return 0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" float fn_80447F48(float x);
extern "C" float fn_80447ED4(float x);
#pragma cplusplus on
extern float lbl_80495DB8[];
extern "C" void fn_8043FA58(float *out, float *in)
{
    float c = fn_80447F48(lbl_80495DB8[5] * in[2]);
    float half = lbl_80495DB8[5];
    float zero = lbl_80495DB8[4];
    float a = half * c;
    float b = fn_80447ED4(lbl_80495DB8[5] * in[2]);
    float in0 = in[0];
    float in1 = in[1];
    float in2 = in[2];
    float in3 = in[3];
    float in4 = in[4];
    float w11 = a * in3;
    float w12 = -b * in4;
    float w22 = a * in4;
    float w21 = b * in3;
    out[0] = w11;
    out[4] = w12;
    out[8] = zero;
    out[0x10] = w21;
    out[0x14] = w22;
    out[0x18] = zero;
    out[3] = w12 * -in2 + (in0 + in1);
    out[7] = w21 * -in2 + (in1 + zero * in4);
    out[0x20] = zero;
    out[0x24] = zero;
    out[0x28] = lbl_80495DB8[6];
    out[0x2c] = zero;
}

extern void GXSetIndTexMtx(int, const float (*)[3], signed char);
extern "C" float __fabsf(float);
#pragma fp_contract off
extern "C" void fn_8043FB70(unsigned long id, const float *m)
{
    float m00, m01, m02, m10, m11, m12;
    float a00, a01, a02, a10, a11, a12;
    signed char scaleExp = 0;

    m00 = m[0]; m01 = m[1]; m02 = m[2];
    m10 = m[3]; m11 = m[4]; m12 = m[5];

    a00 = __fabsf(m00); a01 = __fabsf(m01); a02 = __fabsf(m02);
    a10 = __fabsf(m10); a11 = __fabsf(m11); a12 = __fabsf(m12);

    if (a00 >= 1.0f || a01 >= 1.0f || a02 >= 1.0f || a10 >= 1.0f ||
        a11 >= 1.0f || a12 >= 1.0f) {
        do {
            if (scaleExp >= 46)
                break;
            scaleExp++;
            m00 /= 2.0f; m01 /= 2.0f; m02 /= 2.0f;
            m10 /= 2.0f; m11 /= 2.0f; m12 /= 2.0f;
            a00 /= 2.0f; a01 /= 2.0f; a02 /= 2.0f;
            a10 /= 2.0f; a11 /= 2.0f; a12 /= 2.0f;
        } while (a00 >= 1.0f || a01 >= 1.0f || a02 >= 1.0f || a10 >= 1.0f ||
                 a11 >= 1.0f || a12 >= 1.0f);
    } else if (a00 < 0.5f && a01 < 0.5f && a02 < 0.5f && a10 < 0.5f &&
               a11 < 0.5f && a12 < 0.5f) {
        do {
            scaleExp--;
            m00 *= 2.0f; m01 *= 2.0f; m02 *= 2.0f;
            m10 *= 2.0f; m11 *= 2.0f; m12 *= 2.0f;
            a00 *= 2.0f; a01 *= 2.0f; a02 *= 2.0f;
            a10 *= 2.0f; a11 *= 2.0f; a12 *= 2.0f;
        } while (a00 < 0.5f && a01 < 0.5f && a02 < 0.5f && a10 < 0.5f &&
                 a11 < 0.5f && a12 < 0.5f && scaleExp > -17);
    }

    if (scaleExp > -17) {
        float mm[2][3];
        mm[0][0] = m00; mm[0][1] = m01; mm[0][2] = m02;
        mm[1][0] = m10; mm[1][1] = m11; mm[1][2] = m12;
        GXSetIndTexMtx(id, mm, scaleExp);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_8043FD74(int *p)
{
    p[0] = -1;
}

extern int __cntlzw(unsigned int);
#pragma cplusplus on
extern "C" void *fn_80440FCC(void *self, int flag)
{
    if (self != 0) {
        *(char **)self = lbl_804D3220;
        (*(void (**)(void *))(*(char **)self + 0x18))(self);
        if (*(void **)((char *)self + 0x58) != 0) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(void **)((char *)self + 0x58));
            *(void **)((char *)self + 0x58) = 0;
        }
        __destroy_arr((char *)self + 0x3c, (void *)fn_8043DB50, 4, 4);
        if ((char *)self + 0x18 != 0) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((int *)((char *)self + 0x18), 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma cplusplus reset
int fn_804417F4(void *p)
{
    unsigned int w = *(unsigned int *)((char *)p + 0x4c);
    return *(int *)((char *)p + 0x58) + ((w >> 28) & 0xF) * 0x20;
}

int fn_80441808(void *p)
{
    unsigned int w = *(unsigned int *)((char *)p + 0x4c);
    return ((w >> 24) & 0xF) * 0x14 + *(int *)((char *)p + 0x58) + ((w >> 28) & 0xF) * 0x20;
}

int fn_80441828(void *p)
{
    unsigned int w = *(unsigned int *)((char *)p + 0x4c);
    return *(int *)((char *)p + 0x58)
         + ((w >> 24) & 0xF) * 0x14
         + ((w >> 28) & 0xF) * 0x20
         + ((w >> 20) & 0xF) * 4
         + ((w >> 15) & 0x7) * 4
         + ((w >> 14) & 1) * 4
         + ((w >> 8) & 1) * 4
         + ((w >> 7) & 1) * 4
         + ((w >> 6) & 1) * 4
         + ((w >> 5) & 1) * 4;
}

void fn_80441880(void *self, unsigned int count)
{
    unsigned int i;
    char *p;

    if (count == 0) {
        return;
    }
    i = *(unsigned int *)((char *)self + 0x50) >> 28;
    p = (char *)(*(int *)((char *)self + 0x58) + ((*(unsigned int *)((char *)self + 0x50) >> 24) & 0xF) * 0x20);
    while (i < count) {
        memset(p, 0, 0x20);
        p += 0x20;
        i++;
    }
    *(unsigned int *)((char *)self + 0x50) = (*(unsigned int *)((char *)self + 0x50) & 0xF0000000) | ((count & 0xF) << 24);
}

void fn_80441910(char *self, int count)
{
    unsigned int w4c, w50;
    unsigned int idx, row;
    unsigned char *p;

    if (count == 0) {
        return;
    }
    w4c = *(unsigned int *)(self + 0x4c);
    w50 = *(unsigned int *)(self + 0x50);
    idx = (w4c >> 4) & 0xf;
    row = (w50 >> 8) & 0xf;
    p = (unsigned char *)(*(unsigned int *)(self + 0x58) + idx * 0x14) + ((w4c >> 17) & 0x78);
    if (row < count) {
        unsigned int i;

        for (i = row; i < count; i++) {
            p[0] = 1;
            p[1] = 4;
            p[2] = 0x3c;
            p[3] = 0;
            p += 4;
        }
        *(unsigned int *)(self + 0x50) = (w50 & ~0xFFF00) | ((count & 0xf) << 8);
    }
}

void fn_80441A64(void *self, unsigned char index, void *arg)
{
    char *p = (char *)(*(int *)((char *)self + 0x58) + index * 0x20);
    int a = GXGetTexObjWrapS(p);
    int b = GXGetTexObjWrapT(p);
    InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(p, arg, 0);
    GXInitTexObjWrapMode(p, a, b);
}

extern int GXInitTexObjUserData(unsigned int *object, unsigned int value);
void fn_80441AE8(char *self, unsigned char index, unsigned int *src)
{
    unsigned int *dst;

    dst = (unsigned int *)(*(char **)(self + 0x58) + (index << 5));
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    ((void (*)(unsigned int *, unsigned int))GXInitTexObjUserData)(dst, 0);
}

void fn_80441B3C(void *self, int a, int b)
{
    unsigned char *p = (unsigned char *)self;
    unsigned char *q;
    unsigned int w;
    short c;
    int i;

    if (a < 0x10) {
        if (a < 0) return;
        if (a < 4) {
            if ((((unsigned int *)(p + 0x50))[0] >> 8 & 1) < 1) return;
            w = ((unsigned int *)(p + 0x4c))[0];
            q = (unsigned char *)((((w & 0xf) << 14) >> 0x1a) * 0x14
                + ((w >> 4 & 0xf) * 0x14)
                + ((w >> 28) * 0x1c));
            q = q + ((w << 26) >> 29) + ((w << 14) >> 26) + ((w << 9) >> 23)
                + ((unsigned int *)(p + 0x58))[0];
            c = (short)((b < 0) ? 0 : b);
            if (c > 0xff) c = 0xff;
            switch (a & 3) {
            case 0: q[0] = c; break;
            case 1: q[1] = c; break;
            case 2: q[2] = c; break;
            case 3: q[3] = c; break;
            }
        } else {
            c = (short)((b < 0) ? 0 : b);
            if (c > 0xff) c = 0xff;
            i = (a - 4) >> 2;
            switch (a & 3) {
            case 0: ((short *)(p + 0x58))[i * 4] = c; break;
            case 1: ((short *)(p + 0x58))[i * 4 + 1] = c; break;
            case 2: ((short *)(p + 0x58))[i * 4 + 2] = c; break;
            case 3: ((short *)(p + 0x58))[i * 4 + 3] = c; break;
            }
        }
    } else {
        if (a >= 0x20) return;
        c = (short)((b < 0) ? 0 : b);
        if (c > 0xff) c = 0xff;
        i = (a - 0x10) >> 2;
        switch (a & 3) {
        case 0: p[0x40 + i * 4] = c; break;
        case 1: p[0x40 + i * 4 + 1] = c; break;
        case 2: p[0x40 + i * 4 + 2] = c; break;
        case 3: p[0x40 + i * 4 + 3] = c; break;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80442BCC(int arg, DispatchObject *object)
{
    object->slot14(arg);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80442BE8(char *self, DispatchObject *object)
{
    DispatchNode *end = (DispatchNode *)(self + 0x1c);
    DispatchNode *next;
    DispatchNode *node;
    next = *(DispatchNode **)(self + 0x1c);
    while (next != end) {
        node = next;
        next = node->next;
        if (object == 0 || node->object == object) {
            DispatchNode *it = node;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(self + 0x18, &it);
            node->object = 0;
            node->id = 0;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80442C68(DispatchObject *object)
{
    object->slot14(0);
}

#pragma cplusplus on
extern "C" void fn_80442C7C(char *self)
{
    DispatchNode *node = *(DispatchNode **)(self + 0x1c);
    DispatchNode *end = (DispatchNode *)(self + 0x1c);
    for (; node != end; node = node->next) {
        if (!node->disabled)
            node->object->slot1C(node->id, self);
    }
}

extern "C" void *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *list, void *iterator, void *node);
extern "C" void fn_80442CF4(char *self, void *node)
{
    void *it = self + 0x1c;
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(self + 0x18, &it, node);
}
#pragma cplusplus reset

#pragma cplusplus reset
void* fn_80442D28(char* p) {
    return fn_8043D68C(p + 0x18);
}

#pragma cplusplus on
extern "C" void* fn_8043D68C(char* p);
extern "C" void fn_80442D30(DispatchObject* self, int a, int b)
{
    Returned* o = self->slot20(a);
    if (o != 0) {
        o->unk_0xE = (b == 0);
    }
}

unsigned short GXGetTexObjHeight(int *p);
unsigned short GXGetTexObjWidth(unsigned int *p);
void fn_80442D7C(void *dst, unsigned char *self, unsigned int index);
extern int GXInitTexOK;
void fn_80442D7C(float *dst, char *self, unsigned int index)
{
    float w, h;

    if (index < (*(unsigned int *)(self + 0x50) >> 28)) {
        char *entry = *(char **)(self + 0x58) + (index << 5);
        ((void (*)(char *, int))GXInitTexObjUserData)(entry, 0);
        h = (float)GXGetTexObjHeight((int *)entry);
        w = (float)GXGetTexObjWidth((unsigned int *)entry);
        dst[1] = h - 1.0f;
        dst[0] = w - 1.0f;
    } else {
        dst[0] = 0.0f;
        dst[1] = 0.0f;
    }
}

extern char lbl_804D3268[];
extern char *strncpy(char *, const char *, unsigned int);
extern "C" char lbl_80495DE8p[];
#define lbl_80495DE8p_reg (*(float *)lbl_80495DE8p)
extern "C" void *fn_80442E8C(char *self, char *config)
{
    float zero;
    float f1, f2, f3, f4, f5, f6, f7, f8, f9, f10;
    unsigned char v1, v2, v3;

    zero = lbl_80495DE8;
    *(int *)(self + 0x4) = 0;
    *(int *)(self + 0x8) = 0;
    *(int *)(self + 0x10) = 0;
    *(void **)self = lbl_804D3268;
    *(char **)(self + 0x14) = self + 0x14;
    *(char **)(self + 0x18) = self + 0x14;
    *(int *)(self + 0x1c) = 0;
    *(char **)(self + 0x20) = self + 0x20;
    *(char **)(self + 0x24) = self + 0x20;
    *(float *)(self + 0x4c) = zero;
    *(float *)(self + 0x50) = zero;
    *(int *)(self + 0xc) = 0;
    *(int *)(self + 0x28) = 0;
    *(unsigned char *)(self + 0xd0) = 0;
    *(unsigned char *)(self + 0xcc) = *(unsigned char *)(config + 0x9);
    strncpy(self + 0xb4, config + 0xc, 0x10);
    strncpy(self + 0xc4, config + 0x1c, 8);
    v1 = *(unsigned char *)(config + 0xa);
    f1 = *(float *)(config + 0x24);
    f2 = *(float *)(config + 0x28);
    f3 = *(float *)(config + 0x2c);
    f4 = *(float *)(config + 0x30);
    f5 = *(float *)(config + 0x34);
    f6 = *(float *)(config + 0x38);
    f7 = *(float *)(config + 0x3c);
    f8 = *(float *)(config + 0x40);
    f9 = *(float *)(config + 0x44);
    f10 = *(float *)(config + 0x48);
    v2 = *(unsigned char *)(config + 0x8);
    *(float *)(self + 0x2c) = f1;
    *(float *)(self + 0x30) = f2;
    *(float *)(self + 0x34) = f3;
    *(float *)(self + 0x38) = f4;
    *(float *)(self + 0x3c) = f5;
    *(float *)(self + 0x40) = f6;
    *(float *)(self + 0x44) = f7;
    *(float *)(self + 0x48) = f8;
    *(float *)(self + 0x4c) = f9;
    *(float *)(self + 0x50) = f10;
    *(unsigned char *)(self + 0xcd) = v1;
    *(unsigned char *)(self + 0xce) = v1;
    *(unsigned char *)(self + 0xcf) = v2;
    return self;
}

#pragma cplusplus on
extern "C" void *fn_80442FB4(void *self, int flag)
{
    if (self != 0) {
        void *node;
        void *curr;
        void *it;
        char *g;

        *(char **)self = lbl_804D3268;
        node = *(void **)((char *)self + 0x14);
        while (node != (char *)self + 0x14) {
            curr = node;
            node = *(void **)node;
            it = curr;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator((char *)self + 0x10, &it);
            if (!*(unsigned char *)((char *)curr + 0xcc)) {
                curr = (char *)curr - 4;
                (*(void (**)(void *, int))(*(void ***)curr + 2))(curr, -1);
                MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], curr);
            }
        }
        (*(void (**)(void *, int))(*(void ***)self + 20))(self, 0);
        g = *(char **)((char *)self + 0x28);
        if (g != 0) {
            if (!*(unsigned char *)(g + 0x54)) {
                (*(void (**)(char *, int))(*(void ***)g + 2))(g, -1);
            }
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(void **)((char *)self + 0x28));
        }
        if ((char *)self + 0x1c != 0) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((int *)((char *)self + 0x1c), 0);
        }
        if ((char *)self + 0x10 != 0) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((int *)((char *)self + 0x10), 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_804430E8(char *self, char *entry)
{
    void *it = self + 0x14;
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(self + 0x10, &it, entry + 4);
    *(char **)(entry + 0xc) = self;
}

extern float lbl_80495DE8;
extern long long fn_80443CE8(void *);
void fn_80443138(float *dst, char *self, char *other)
{
    long long r;
    float x;
    float y;
    float z;
    float s2;
    float s3;
    float zero;

    zero = lbl_80495DE8;
    dst[0] = zero;
    dst[1] = zero;
    dst[2] = zero;
    dst[3] = zero;
    r = fn_80443CE8(self);
    z = *(float *)(other + 0x40) - *(float *)(other + 0x38);
    x = *(float *)&r;
    y = *((float *)&r + 1);
    dst[0] = x;
    dst[1] = y;
    s2 = *(float *)(self + 0x4c) + x;
    s3 = *(float *)(self + 0x50) + y;
    dst[2] = s2;
    dst[3] = s3;
    if (z < zero) {
        dst[1] = -y;
        dst[3] = -s3;
    }
}

void fn_80443208(int *p)
{
    p[0] = -1;
}

void fn_80443214(void)
{
}

unsigned char fn_80443218(void *self, int id)
{
    if (id == 0x10) {
        return ((unsigned char *)self)[0xcd];
    }
    ((void (**)(void *, int))(*(void **)self))[13](self, id);
}

void fn_8044323C(void)
{
}

void fn_80443240(void *self, int id, unsigned char value)
{
    switch (id) {
    case 0x10:
        *((unsigned char *)self + 0xcd) = value;
        return;
    default:
        ((void (**)(void *, int, unsigned char))(*(void **)self))[14](self, id, value);
        return;
    }
}

void fn_80443264(void)
{
}

int fn_80443268(void)
{
    return 0xFF;
}

void fn_80443270(void)
{
}

#pragma cplusplus on
extern "C" void *fn_80443274(unsigned char *object, const void *key, int recurse)
{
    if (EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(object + 0xb4, key))
        return object;
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            void **child = node - 1;
            void *result = ((SearchObject *)child)->slot3C(key, 1);
            if (result != 0)
                return result;
        }
    }
    return 0;
}
static void *listFind(DispatchObject *o)
{
    return 0;
}
static void *castIt(void *p)
{
    return p;
}
static void *castIt2(void *p);
#pragma cplusplus on
extern "C" void *fn_80443320(unsigned char *object, const void *key, int recurse)
{
    unsigned char *entry = *(unsigned char **)(object + 0x28);
    if (entry != 0 && EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(entry + 4, key))
        return *(void **)(object + 0x28);
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            void **child = node - 1;
            void *result = ((SearchObject *)child)->slot40(key, 1);
            if (result != 0)
                return result;
        }
    }
    return 0;
}
extern "C" void fn_80443864(char *self, int flag)
{
    DispatchNode *node = *(DispatchNode **)(self + 0x20);
    DispatchNode *end = (DispatchNode *)(self + 0x20);
    for (; node != end; node = node->next) {
        if (!node->disabled)
            node->object->slot18(node->id, self);
    }
    if ((*(unsigned char *)(self + 0xcf) & 1) || !(flag & 1)) {
        SearchObject *o = *(SearchObject **)(self + 0x28);
        if (o != 0)
            o->slot1C();
    }
}

#pragma cplusplus on
extern "C" void fn_80443934(SearchObject *self, void *a, int b)
{
  char *new_var;
  self->slot50();
  new_var = (char *) self;
  if (b != 0)
  {
    void **node = *((void ***) (new_var + 0x14));
    void **end = (void **) (((char *) self) + 0x14);
    for (; node != end; node = (void **) (*node))
    {
      ((SearchObject *) (node - 1))->slot48(a, b);
    }

  }
}

extern "C" void fn_804439C4(DispatchObject2 *object, int arg)
{
    object->slot48(0, arg);
}

#pragma cplusplus on
extern "C" void fn_804439DC(char *self, DispatchObject *object)
{
    DispatchNode *next;
    DispatchNode *end;
    SearchObject *o = *(SearchObject **)(self + 0x28);
    if (o != 0)
        o->slot14();
    next = *(DispatchNode **)(self + 0x20);
    end = (DispatchNode *)(self + 0x20);
    while (next != end) {
        DispatchNode *node = next;
        next = node->next;
        if (object == 0 || node->object == object) {
            DispatchNode *it = node;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(self + 0x1c, &it);
            node->object = 0;
            node->id = 0;
        }
    }
}
extern "C" void fn_80443A7C(char *self, void *node)
{
    void *it = self + 0x20;
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(self + 0x1c, &it, node);
}

#pragma cplusplus on
extern "C" void *fn_80443AB0(unsigned char *object, const void *key)
{
    void *r = fn_8043D68C((char *)object + 0x1c);
    if (r != 0)
        return r;
    VObj *e = *(VObj **)(object + 0x28);
    if (e != 0) {
        r = e->s20(key);
        if (r != 0)
            return r;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void fn_80443B28(unsigned char *object, const void *key, int a, int recurse)
{
    Returned *r = (Returned *)fn_8043D68C((char *)object + 0x1c);
    if (r != 0)
        r->unk_0xE = (a == 0);
    VObj *e = *(VObj **)(object + 0x28);
    if (e != 0)
        e->s24(key, a);
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            ((VObj *)(node - 1))->s58(key, a, recurse);
        }
    }
}

extern "C" void PSMTXConcat(const void *, const void *, void *);
extern "C" void PSMTXCopy(const void *, void *);
extern "C" void GXLoadPosMtxImm(const void *, unsigned int);
extern "C" void GXSetCurrentMtx(unsigned int);
#pragma cplusplus on
extern "C" void fn_80443BE0(char *root, char *self)
{
    float mtx[3][4];
    float d;

    if (self[0x50] & 1) {
        PSMTXConcat(self + 0x4, root + 0x84, mtx);
        d = *(float *)(self + 0x40) - *(float *)(self + 0x38);
        if (!(d <= lbl_80495DE8)) {
            mtx[0][3] = -mtx[0][3];
            mtx[1][3] = -mtx[1][3];
            mtx[2][3] = -mtx[2][3];
        }
        GXLoadPosMtxImm(mtx, 0);
    } else {
        d = *(float *)(self + 0x40) - *(float *)(self + 0x38);
        if (!(d <= lbl_80495DE8)) {
            PSMTXCopy(root + 0x84, mtx);
            mtx[0][3] = -mtx[0][3];
            mtx[1][3] = -mtx[1][3];
            mtx[2][3] = -mtx[2][3];
        } else {
            PSMTXCopy(root + 0x84, mtx);
        }
        GXLoadPosMtxImm(mtx, 0);
    }
    GXSetCurrentMtx(0);
}
static int mod3(int v)
{
    return v % 3;
}

extern "C" long long fn_80443CE8(void *self)
{
    float a;
    float b;
    int m;

    a = lbl_80495DE8;
    b = lbl_80495DE8;
    m = mod3(((unsigned char *)self)[0xcc]);
    switch (m) {
    case 0:
        a = lbl_80495DE8;
        break;
    case 1:
        a = -*(float *)((char *)self + 0x4c) * lbl_80495E00;
        break;
    case 2:
        a = -*(float *)((char *)self + 0x4c);
        break;
    }
    switch (mod3(((unsigned char *)self)[0xcc])) {
    case 0:
        b = lbl_80495DE8;
        break;
    case 1:
        b = -*(float *)((char *)self + 0x50) * lbl_80495E00;
        break;
    case 2:
        b = -*(float *)((char *)self + 0x50);
        break;
    }
    return *(long long *)&a;
}

#pragma cplusplus on
class VChild {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C();
    virtual void *s20(const void *);
    virtual void s24(const void *, int);
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58(const void *, int, int);
};
#pragma cplusplus off
unsigned int fn_80443DE8(void* self)
{
    return *(unsigned int*)((char*)self + 0x28);
}
#pragma cplusplus on
class ChildA {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10(int);
    virtual void s14(int);
};
class ChildB {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C(int);
};
class ParentA {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
};
class ParentB {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
};
class ParentC {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
};
extern "C" void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(long long *, void *, int *);

#pragma cplusplus on
extern "C" void fn_80443918(int arg, ChildA *object)
{
    object->s10(arg);
}
#pragma cplusplus on
extern "C" void fn_804436D8(char *self, int arg)
{
    if (self[0xcf] & 1) {
        ((ParentA *)self)->s18();
        void **node = *(void ***)(self + 0x14);
        void **end = (void **)(self + 0x14);
        for (; node != end; node = (void **)*node) {
            ((ChildA *)(node - 1))->s14(arg);
        }
    }
}
extern "C" void fn_8044375C(char *self, char *other)
{
    if (*(int *)(self + 0xc) != 0 && ((other[0x50] >> 3) & 1)) {
        long long r;
        int color;
        ((ParentC *)self)->s60();
        color = 0xff00ff;
        r = fn_80443CE8(self);
        DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(&r, self + 0x4c, &color);
    }
}

extern "C" void fn_804437D8(char *self, unsigned int flags)
{
    ((ParentB *)self)->s20();
    if ((self[0xcf] & 1) || !(flags & 1)) {
        void **node = *(void ***)(self + 0x14);
        void **end = (void **)(self + 0x14);
        for (; node != end; node = (void **)*node) {
            ((ChildB *)(node - 1))->s1C(flags);
        }
    }
}
#pragma cplusplus reset
