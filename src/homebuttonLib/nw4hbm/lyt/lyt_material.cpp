// lyt_material.cpp: native C++ (homebuttonLib nw4hbm lyt material split).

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

struct DispatchNode {
    DispatchNode *next;
    DispatchNode *prev;
    DispatchObject *object;
    unsigned short id;
    bool disabled;
};

extern "C" {
extern char lbl_804D3220[];
extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern void MEMFreeToAllocator(void *, void *);
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__Q36nw4hbm2ut5ColorFv(void *);
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(int *, int);
extern void __dl__FPv(void *);
extern void *fn_8043D68C(char *p);
extern void *memset(void *, int, unsigned int);
extern int GXGetTexObjWrapS(void *);
extern int GXGetTexObjWrapT(void *);
extern void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(void *, void *, unsigned int);
extern void GXInitTexObjWrapMode(void *, int, int);
extern int GXInitTexObjUserData(unsigned int *object, unsigned int value);
extern void Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *list, void *iterator);
extern void *Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *list, void *iterator, void *node);
}

extern "C" void fn_8043FD74(int *p)
{
    p[0] = -1;
}

extern "C" void *fn_80440FCC(void *self, int flag)
{
    if (self != 0) {
        *(char **)self = lbl_804D3220;
        (*(void (**)(void *))(*(char **)self + 0x18))(self);
        if (*(void **)((char *)self + 0x58) != 0) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(void **)((char *)self + 0x58));
            *(void **)((char *)self + 0x58) = 0;
        }
        __destroy_arr((char *)self + 0x3c, (void *)__dt__Q36nw4hbm2ut5ColorFv, 4, 4);
        if ((char *)self + 0x18 != 0) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((int *)((char *)self + 0x18), 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

extern "C" int fn_804417F4(void *p)
{
    unsigned int w = *(unsigned int *)((char *)p + 0x4c);
    return *(int *)((char *)p + 0x58) + ((w >> 28) & 0xF) * 0x20;
}

extern "C" int fn_80441808(void *p)
{
    unsigned int w = *(unsigned int *)((char *)p + 0x4c);
    return ((w >> 24) & 0xF) * 0x14 + *(int *)((char *)p + 0x58) + ((w >> 28) & 0xF) * 0x20;
}

extern "C" int fn_80441828(void *p)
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

extern "C" void fn_80441880(void *self, unsigned int count)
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

extern "C" void fn_80441A64(void *self, unsigned char index, void *arg)
{
    char *p = (char *)(*(int *)((char *)self + 0x58) + index * 0x20);
    int a = GXGetTexObjWrapS(p);
    int b = GXGetTexObjWrapT(p);
    InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(p, arg, 0);
    GXInitTexObjWrapMode(p, a, b);
}

extern "C" void fn_80441AE8(char *self, unsigned char index, unsigned int *src)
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

extern "C" void fn_80442BCC(int arg, DispatchObject *object)
{
    object->slot14(arg);
}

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

extern "C" void fn_80442C68(DispatchObject *object)
{
    object->slot14(0);
}

extern "C" void fn_80442C7C(char *self)
{
    DispatchNode *node = *(DispatchNode **)(self + 0x1c);
    DispatchNode *end = (DispatchNode *)(self + 0x1c);
    for (; node != end; node = node->next) {
        if (!node->disabled)
            node->object->slot1C(node->id, self);
    }
}

extern "C" void fn_80442CF4(char *self, void *node)
{
    void *it = self + 0x1c;
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(self + 0x18, &it, node);
}

extern "C" void *fn_80442D28(char *p)
{
    return fn_8043D68C(p + 0x18);
}

extern "C" void fn_80442D30(DispatchObject *self, int a, int b)
{
    Returned *o = self->slot20(a);
    if (o != 0) {
        o->unk_0xE = (b == 0);
    }
}
