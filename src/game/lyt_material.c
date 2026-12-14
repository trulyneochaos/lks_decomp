// lyt_material.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 10 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803852AC.c
#pragma push

#pragma pop

// --- auto/text_803862C0.c
#pragma push
typedef struct Self803862C0 {
    void *vt;
    char pad04[0x24];
    char buf28[0x18];
    void *unk40;
} Self803862C0;

extern char __vt__Q34nw4r3lyt8Material[];
extern void *mspAllocator__Q34nw4r3lyt6Layout;
extern void MEMFreeToAllocator(void *, void *);
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void dtor_8004B298(void);
extern void __dl__FPv(void *);

#pragma cplusplus on
class Base803862C0 {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
};
#pragma cplusplus reset

#pragma cplusplus on
class Sub803862C0 {
public:
    Sub803862C0();
    virtual ~Sub803862C0();
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

// --- auto/text_8038636C.c
#pragma push

#pragma pop

// --- auto/text_80386BC0.c
#pragma push
typedef struct {
    unsigned int a : 4;
    unsigned int b : 4;
    unsigned int c : 4;
    unsigned int pad0 : 2;
    unsigned int d : 3;
    unsigned int e : 1;
    unsigned int pad1 : 5;
    unsigned int f : 1;
    unsigned int g : 1;
    unsigned int h : 1;
    unsigned int i : 1;
    unsigned int pad2 : 5;
} Flags80386C74;

#pragma cplusplus on
void *fn_803862C0x(Self803862C0 *self, int deleting);
#pragma cplusplus reset

typedef void (*VtFunc803862C0)(void *);
void *__dt__Q34nw4r3lyt8MaterialFv(Self803862C0 *self, int deleting)
{
    if (self != 0) {
        void (*fn)(void *);
        char *vt = __vt__Q34nw4r3lyt8Material;
        char *p = vt;
        *(char **)self = p;
        fn = *(void (**)(void *))(p + 0x18);
        fn(self);
        if (self->unk40 != 0) {
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, self->unk40);
            self->unk40 = 0;
        }
        __destroy_arr(self->buf28, (void *)dtor_8004B298, 4, 4);
        if ((char *)self + 4 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)self + 4, 0);
        }
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}


int GetTexMapAry__Q34nw4r3lyt8MaterialCFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int GetTexMapAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int GetTexSRTAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40) + (*(unsigned int*)((char*)arg0 + 0x38) >> 28) * 0x1c;
}

int GetTexCoordGenAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + *(int*)((char*)arg0 + 0x40) + (w >> 28) * 0x1c;
}

int GetMatColAry__Q34nw4r3lyt8MaterialCFv(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    int base = *(int*)((char*)arg0 + 0x40);
    return ((w >> 24) & 0xF) * 0x14
         + (w >> 28) * 0x1c
         + (base + (int)(((w >> 6) & 4) + ((w >> 18) & 0x3C)));
}

#pragma opt_propagation off
#pragma scheduling off
int GetIndTexSRTAry__Q34nw4r3lyt8MaterialFv(void* arg0)
{
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    unsigned int base = *(unsigned int*)((char*)arg0 + 0x40);
    return ((w >> 24) & 0xF) * 0x14 + (w >> 28) * 0x1c
         + (((w >> 5) & 4) + ((w >> 6) & 4) + ((w >> 4) & 4)
            + ((w >> 12) & 4) + ((w >> 18) & 0x3C))
         + (base + (((w >> 13) & 0x1c) + ((w >> 3) & 4)));
}
#pragma scheduling reset
#pragma opt_propagation reset
#pragma pop

// --- auto/text_80386CD0.c
#pragma push

#pragma pop

// --- auto/text_80386DF4.c
#pragma push

#pragma pop

// --- auto/text_80386F10.c
#pragma push

#pragma pop

// --- auto/text_803870AC.c
#pragma push

#pragma pop

// --- auto/text_803871EC.c
#pragma push

#pragma pop

// --- auto/text_803873CC.c
#pragma push

#pragma pop
