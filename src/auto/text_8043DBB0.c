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

extern void fn_80449EF8(void *list, void *iterator);
extern void *fn_80449F40(void *list, void *iterator, void *node);
extern float lbl_80495DB0;
extern float lbl_80495DB4;
extern void *lbl_804D3190;
extern char lbl_804D3220[];
extern void __destroy_arr(void *, void *, int, int);
extern void fn_80449E74(int *, int);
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
extern void *lbl_80554200[];
extern void fn_803DF160(void *, void *);
extern void *fn_803DF150(void *, int);
extern float lbl_80495DA8;
extern float lbl_80495DAC;
extern char lbl_804D3138[];
extern char lbl_804D3168[];
extern int PSMTXIdentity(void *);

#pragma cplusplus on
extern "C" int fn_8043DBB0(const void* a, const void* b);
extern "C" int fn_8043DBDC(const void* a, const void* b);
#pragma cplusplus reset
int fn_8043DBB0(const void* a, const void* b)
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
        fn_803DF160(lbl_80554200[0], data);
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
            fn_803DF160(lbl_80554200[0], data);
            *(void **)(self + 4) = 0;
            *self = 0;
            self[1] = 0;
        }
        data = fn_803DF150(lbl_80554200[0], b << 5);
        *(void **)(self + 4) = data;
        if (data != 0)
            self[0] = b;
    }
}

extern signed char lbl_805541D8[];
extern float lbl_805541E0[];
extern float lbl_80495D98[], lbl_80495D9C[];
#define lbl_805541D8 (*lbl_805541D8)
#define lbl_80495D98 (*lbl_80495D98)
#define lbl_80495D9C (*lbl_80495D9C)
#pragma optimize_for_size on
void fn_8043DD50(Vec *self, int count)
{
    int i, off;
    float v7, v6, v5, v4, v3, v2, v1, v0;
    if (!self->data )
        return;
    if ((unsigned int)count > *(unsigned char *)self)
        return;
    if (!lbl_805541D8) {
        lbl_805541E0[0] = lbl_80495D98;
        lbl_805541E0[1] = lbl_80495D98;
        lbl_805541E0[2] = lbl_80495D9C;
        lbl_805541E0[3] = lbl_80495D98;
        lbl_805541E0[4] = lbl_80495D98;
        lbl_805541E0[5] = lbl_80495D9C;
        lbl_805541E0[6] = lbl_80495D9C;
        lbl_805541E0[7] = lbl_80495D9C;
        lbl_805541D8 = 1;
    }
    v0 = lbl_805541E0[0];
    v1 = lbl_805541E0[1];
    v2 = lbl_805541E0[2];
    v3 = lbl_805541E0[3];
    v4 = lbl_805541E0[4];
    v5 = lbl_805541E0[5];
    v6 = lbl_805541E0[6];
    v7 = lbl_805541E0[7];
    for (i = self->count, off = i * 32; i < count; i++, off += 32) {
        float *p;
        p = (float *)(self->data + off);
        p[0] = v0;
        p[1] = v1;
        p = (float *)(self->data + off);
        p[2] = v2;
        p[3] = v3;
        p = (float *)(self->data + off);
        p[4] = v4;
        p[5] = v5;
        p = (float *)(self->data + off);
        p[6] = v6;
        p[7] = v7;
    }
    self->count = count;
}
#pragma optimize_for_size reset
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

void fn_8043E07C(void *, void *, void *, void *, u32 *);
#pragma push
#pragma auto_inline off
#pragma optimization_level 4
#pragma optimize_for_size on
void fn_8043E5DC(void *a, void *b, void *c, void *d, u8 *colors, u8 alpha)
{
    u32 out[4];
    out[0] = -1;
    out[1] = -1;
    out[2] = -1;
    out[3] = -1;
    if (colors) {
        int i;
        u8 *src = colors;
        u8 *dst = (u8 *)out;
        for (i = 0; i < 4; i++, src += 4, dst += 4) {
            u8 result[4], input[4];
            input[0] = src[0];
            input[1] = src[1];
            input[2] = src[2];
            input[3] = src[3];
            fn_8043DF44(result, input, alpha);
            dst[0] = result[0];
            dst[1] = result[1];
            dst[2] = result[2];
            dst[3] = result[3];
        }
    }
    {
    u32 mask = (int)(-(u32)colors | (u32)colors) >> 31;
    fn_8043E07C(a, b, c, d, (u32 *)((u32)out & mask));
    }
}
#pragma pop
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
void *fn_8043EA40(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern float lbl_80495DA8;
extern float lbl_80495DAC;
extern char lbl_804D3138[];
extern int PSMTXIdentity(void *);
extern char lbl_804D3168[];
void *fn_8043EB8C(void *self, int deleting)
{
    char *node;
    char *end;
    if (self == 0) {
        goto out;
    }
    *(char **)self = lbl_804D3168;
    end = (char *)self + 0x10;
    node = *(char **)((char *)self + 0x10);
    while (node != end) {
        char *next = *(char **)node;
        void *it = node;
        fn_80449EF8((char *)self + 0xc, &it);
        fn_803DF160(lbl_80554200[0], node);
        node = next;
    }
    fn_80449E74((int *)((char *)self + 0xc), 0);
    if (deleting > 0) {
        __dl__FPv(self);
    }
out:
    return self;
}

void *fn_8043EC34(void *self, int deleting)
{
    if (self) {
        char *node = *((char **)self + 1);
        char *end = (char *)self + 4;
        while (node != end) {
            register char *cur = node;
            void *it;
            node = *(char **)node;
            it = cur;
            fn_80449EF8(self, &it);
            if (!(unsigned char)cur[0x24]) {
                cur -= 4;
                (*(void (***)(void *, int))cur)[2](cur, -1);
                fn_803DF160(lbl_80554200[0], cur);
            }
        }
        if (self)
            fn_80449E74(self, 0);
        if (deleting > 0)
            __dl__FPv(self);
    }
    return self;
}

#pragma cplusplus on
extern "C" void fn_8043ECFC(char *self, char *node)
{
    char *it = self + 0x8;
    fn_80449F40(self + 0x4, &it, node + 4);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8043ED30(char *self, void *key)
{
    char *end = self + 0x4;
    char *node = *(char **)(self + 0x4);
    for (; node != end; node = *(char **)node) {
        if (fn_8043DBB0(node + 0x18, key))
            return node - 4;
    }
    return 0;
}

#pragma cplusplus on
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
            fn_803DF160(lbl_80554200[0], *(void **)((char *)self + 0x58));
            *(void **)((char *)self + 0x58) = 0;
        }
        __destroy_arr((char *)self + 0x3c, (void *)fn_8043DB50, 4, 4);
        if ((char *)self + 0x18 != 0) {
            fn_80449E74((int *)((char *)self + 0x18), 0);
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
    fn_8043E884(p, arg, 0);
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
            fn_80449EF8(self + 0x18, &it);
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

extern "C" void *fn_80449F40(void *list, void *iterator, void *node);
extern "C" void fn_80442CF4(char *self, void *node)
{
    void *it = self + 0x1c;
    fn_80449F40(self + 0x18, &it, node);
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

void fn_804430E8(char *self, char *entry)
{
    void *it = self + 0x14;
    fn_80449F40(self + 0x10, &it, entry + 4);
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
    if (fn_8043DBB0(object + 0xb4, key))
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
#pragma cplusplus on
extern "C" void *fn_80443320(unsigned char *object, const void *key, int recurse)
{
    unsigned char *entry = *(unsigned char **)(object + 0x28);
    if (entry != 0 && fn_8043DBDC(entry + 4, key))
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
            fn_80449EF8(self + 0x1c, &it);
            node->object = 0;
            node->id = 0;
        }
    }
}
extern "C" void fn_80443A7C(char *self, void *node)
{
    void *it = self + 0x20;
    fn_80449F40(self + 0x1c, &it, node);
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

#pragma cplusplus on
#pragma cplusplus reset
static int mod3(int v)
{
    return v % 3;
}

extern "C" long long fn_80443CE8(void *self)
{
    float a;
    float b;
    long long r;
    int m;

    a = lbl_80495DE8;
    b = lbl_80495DE8;
    m = ((unsigned char *)self)[0xcc] % 3;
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
    switch (m) {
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
    r = *(long long *)&a;
    *(long long *)&a = r;
    return r;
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
extern "C" void fn_8043E6D4(long long *, void *, int *);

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
        fn_8043E6D4(&r, self + 0x4c, &color);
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
