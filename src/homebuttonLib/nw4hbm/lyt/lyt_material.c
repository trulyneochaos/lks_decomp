// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8043D68C(char* p);

typedef struct {
    unsigned int w[8];
} CopyBuf;

#pragma cplusplus on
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

extern float lbl_80495DE8;
extern float lbl_80495E00;
#endif

typedef struct {
    unsigned char f0;
    unsigned char count;
    unsigned char pad[2];
    char *data;
} Vec;

typedef struct {
    float x, y, z, w;
} Quad;

extern void Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *list, void *iterator);
extern void *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *list, void *iterator, void *node);
extern float lbl_80495DB0;
extern float lbl_80495DB4;
extern void *lbl_804D3190;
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
extern "C" void *fn_8043EF4C(char *self);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8043F548(void *p, int a);

#pragma cplusplus on
extern "C" void fn_8043F56C(void *p);
extern "C" void fn_8043F590(DispatchObject *object);

#pragma cplusplus on
extern "C" void fn_8043F5A4(void *p, int a, int b);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8043F5C8(void* p);

#pragma cplusplus on
extern "C" void fn_8043F5E8(char *self);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8043F608(void *p);
#pragma cplusplus reset

void fn_8043F628(float *out, unsigned char *src);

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
#pragma cplusplus reset

void fn_804430E8(char *self, char *entry);

extern float lbl_80495DE8;
extern long long fn_80443CE8(void *);
void fn_80443138(float *dst, char *self, char *other);

void fn_80443208(int *p);

void fn_80443214(void);

unsigned char fn_80443218(void *self, int id);

void fn_8044323C(void);

void fn_80443240(void *self, int id, unsigned char value);

void fn_80443264(void);

int fn_80443268(void);

void fn_80443270(void);

#pragma cplusplus on
extern "C" void *fn_80443274(unsigned char *object, const void *key, int recurse);
#pragma cplusplus on
extern "C" void *fn_80443320(unsigned char *object, const void *key, int recurse);
extern "C" void fn_80443864(char *self, int flag);

#pragma cplusplus on
extern "C" void fn_80443934(SearchObject *self, void *a, int b);

extern "C" void fn_804439C4(DispatchObject2 *object, int arg);

#pragma cplusplus on
extern "C" void fn_804439DC(char *self, DispatchObject *object);
extern "C" void fn_80443A7C(char *self, void *node);

#pragma cplusplus on
extern "C" void *fn_80443AB0(unsigned char *object, const void *key);

#pragma cplusplus on
extern "C" void fn_80443B28(unsigned char *object, const void *key, int a, int recurse);

#pragma cplusplus on
#pragma cplusplus reset
static int mod3(int v)
{
    return v % 3;
}

extern "C" long long fn_80443CE8(void *self);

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
unsigned int fn_80443DE8(void* self);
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
extern "C" void fn_80443918(int arg, ChildA *object);
#pragma cplusplus on
extern "C" void fn_804436D8(char *self, int arg);
extern "C" void fn_8044375C(char *self, char *other);

extern "C" void fn_804437D8(char *self, unsigned int flags);
#pragma cplusplus reset
