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

int EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(const void* a, const void* b)
{
    return strncmp(a, b, 0x10) == 0;
}

int fn_8043DBDC(const void* a, const void* b)
{
    return strncmp(a, b, 0x14) == 0;
}

int fn_8043DC08(unsigned short* p)
{
    int r = 0;
    if (p[2] == 0xFEFF && p[3] == 8) {
        r = 1;
    }
    return r;
}

int fn_8043DC30(unsigned int* p, unsigned int v) {
    int r = 0;
    if (v == p[0] && ((unsigned short*)p)[2] == 0xFEFF && ((unsigned short*)p)[3] == 8) {
        r = 1;
    }
    return r;
}

void fn_8043DC64(unsigned char* p) {
    p[0] = 0;
    p[1] = 0;
    *(int*)(p + 4) = 0;
}

void fn_8043DC78(unsigned char *self) {
    void *data = *(void **)(self + 4);

    if (data != 0) {
        MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], data);
        *(void **)(self + 4) = 0;
        *self = 0;
        self[1] = 0;
    }
}

void fn_8043DCC8(unsigned char *self, unsigned char b) {
    void *data;

    if (self[0] < b) {
        data = *(void **)(self + 4);
        if (data != 0) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], data);
            *(void **)(self + 4) = 0;
            *self = 0;
            self[1] = 0;
        }
        data = MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], b << 5);
        *(void **)(self + 4) = data;
        if (data != 0)
            self[0] = b;
    }
}

void fn_8043DE48(Vec *self, float *src, int count)
{
    unsigned int off;
    if (self->count >= (unsigned int)count)
        return;
    self->count = (unsigned char)count;
    for (off = 0; off != (unsigned int)count * 0x20; off += 0x20)
        *(float *)(self->data + off) = src[off / 4];
}

typedef unsigned char u8;
typedef unsigned int u32;
int fn_8043DEDC(u32* p, u8 v)
{
    if (v != 0xff) return 1;
    if (p != 0) {
        if (p[0] != 0xffffffffu || p[1] != 0xffffffffu || p[2] != 0xffffffffu || p[3] != 0xffffffffu) return 1;
    }
    return 0;
}

void fn_8043DF44(volatile unsigned char *dst, volatile unsigned char *src, unsigned char alpha)
{
    unsigned char r = src[0];
    unsigned char g = src[1];
    unsigned char b = src[2];
    unsigned char a = src[3];
    dst[0] = r;
    dst[1] = g;
    dst[2] = b;
    dst[3] = a;
    if (alpha == 255)
        return;
    dst[3] = src[3] * alpha / 255;
}

void GXClearVtxDesc(void);
void GXSetVtxDesc(int attr, int type);
void GXSetVtxAttrFmt(int format, int attr, int count, int type, int frac);
void fn_8043DF98(int normals, int texCoords)
{
    int i;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    if (normals != 0) {
        GXSetVtxDesc(11, 1);
    }
    for (i = 0; i < texCoords; i++) {
        GXSetVtxDesc(i + 13, 1);
    }
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    if (normals != 0) {
        GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    }
    for (i = 0; i < texCoords; i++) {
        GXSetVtxAttrFmt(0, i + 13, 1, 4, 0);
    }
}

float lbl_80495DA8;
float lbl_80495DAC;
char *fn_8043E9C4(char *self)
{
    float one = lbl_80495DA8;
    float two = lbl_80495DAC;
    *(char **)self = lbl_804D3138;
    *(float *)(self + 0x34) = one;
    *(float *)(self + 0x38) = one;
    *(float *)(self + 0x3c) = one;
    *(float *)(self + 0x40) = one;
    *(float *)(self + 0x44) = two;
    *(float *)(self + 0x48) = two;
    *(float *)(self + 0x4c) = two;
    memset(&self[0x50], 0, 1);
    PSMTXIdentity(&self[4]);
    return self;
}

extern void __dl__FPv(void *);
void *__dt__Q36nw4hbm2ut12LinkListNodeFv(void *self, int deleting);

extern float lbl_80495DA8;
extern float lbl_80495DAC;
extern char lbl_804D3138[];
extern int PSMTXIdentity(void *);
extern char __vt__Q36nw4hbm3lyt5Group[];
void *__dt__Q36nw4hbm3lyt5GroupFv(void *self, int deleting);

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

void fn_8043FD74(int *p);

extern int __cntlzw(unsigned int);
#pragma cplusplus on
extern "C" void *fn_80440FCC(void *self, int flag);
#pragma cplusplus reset
int fn_804417F4(void *p);

int fn_80441808(void *p);

int fn_80441828(void *p);

void fn_80441880(void *self, unsigned int count);

void fn_80441A64(void *self, unsigned char index, void *arg);

extern int GXInitTexObjUserData(unsigned int *object, unsigned int value);
void fn_80441AE8(char *self, unsigned int index, unsigned int *src);

#pragma cplusplus on
extern "C" void fn_80442BCC(int arg, DispatchObject *object);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80442BE8(char *self, DispatchObject *object);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80442C68(DispatchObject *object);

#pragma cplusplus on
extern "C" void fn_80442C7C(char *self);

extern "C" void *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *list, void *iterator, void *node);
extern "C" void fn_80442CF4(char *self, void *node);
#pragma cplusplus reset

#pragma cplusplus reset
void* fn_80442D28(char* p);

#pragma cplusplus on
extern "C" void* fn_8043D68C(char* p);
extern "C" void fn_80442D30(DispatchObject* self, int a, int b);
#pragma cplusplus reset

void fn_804430E8(char *self, char *entry);

extern float lbl_80495DE8;
extern long long fn_80443CE8(void *);
void fn_80443138(float *dst, char *self, char *other);

void fn_80443208(int *p);

void fn_80443214(void);

void fn_80443218(void *self, int id);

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

extern "C" void fn_804439DC(char *self, DispatchObject *object);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80443A7C(char *self, void *node);

#pragma cplusplus on
extern "C" void *fn_80443AB0(unsigned char *object, const void *key);

#pragma cplusplus on
extern "C" void fn_80443B28(unsigned char *object, const void *key, int a, int recurse);

#pragma cplusplus on
#pragma cplusplus reset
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
extern "C" void fn_8043E6D4(long long *, void *, int *);

#pragma cplusplus on
extern "C" void fn_80443918(int arg, ChildA *object);
#pragma cplusplus on
extern "C" void fn_804436D8(char *self, int arg);
extern "C" void fn_8044375C(char *self, char *other);

extern "C" void fn_804437D8(char *self, unsigned int flags);
#pragma cplusplus reset
