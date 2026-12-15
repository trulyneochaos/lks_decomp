#pragma push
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
// nw4r::lyt::Material::~Material()
void *__dt__Q34nw4r3lyt8MaterialFv(Self803862C0 *self, int deleting)
{
    if (self != 0) {
        *(char **)self = __vt__Q34nw4r3lyt8Material;
        (*(void (**)(void *))(*(char **)self + 0x18))(self);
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


// nw4r::lyt::Material::GetTexMapAry() const
int GetTexMapAry__Q34nw4r3lyt8MaterialCFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

// nw4r::lyt::Material::GetTexMapAry()
int GetTexMapAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

// nw4r::lyt::Material::GetTexSRTAry()
int GetTexSRTAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40) + (*(unsigned int*)((char*)arg0 + 0x38) >> 28) * 0x1c;
}

// nw4r::lyt::Material::GetTexCoordGenAry()
int GetTexCoordGenAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + *(int*)((char*)arg0 + 0x40) + (w >> 28) * 0x1c;
}

// nw4r::lyt::Material::GetMatColAry() const
int GetMatColAry__Q34nw4r3lyt8MaterialCFv(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + ((w >> 28) & 0xF) * 0x1c + ((w >> 6) & 4) + ((w >> 18) & 0x3C) + *(int*)((char*)arg0 + 0x40);
}

#pragma opt_propagation off
#pragma scheduling off
#pragma cplusplus on
extern "C" char lbl_80492BFC[];
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" float lbl_8055ED78;
#pragma cplusplus off
// nw4r::lyt::Material::GetIndTexSRTAry()
int GetIndTexSRTAry__Q34nw4r3lyt8MaterialFv(void* arg0)
{
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    unsigned int base = *(unsigned int*)((char*)arg0 + 0x40);
    unsigned int s1 = ((w >> 24) & 0xF) * 0x14 + (w >> 28) * 0x1c;
    unsigned int s2 = ((w >> 13) & 0x1c) + ((w >> 3) & 4);
    unsigned int s3 = ((w >> 6) & 4) + ((w >> 5) & 4) + ((w >> 4) & 4)
                    + ((w >> 12) & 4) + ((w >> 18) & 0x3C);
    return s1 + (s2 + s3) + base;
}

#pragma cplusplus on
#pragma scheduling on
#pragma cplusplus on
extern "C" void fn_80386DF4(unsigned *self, unsigned char count)
{
    if (count > ((self[14] >> 20) & 15))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x354, lbl_80492BFC + 0x34f);
    if (count) {
        if (!self[16])
            Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x357, lbl_80492BFC + 0x327);
        unsigned cap = self[14];
        unsigned i = (self[15] >> 20) & 15;
        unsigned char *p = (unsigned char *)self[16] + ((cap >> 24) & 15) * 20 + (cap >> 28) * 28 + i * 4;
        for (; i < count; p += 4, ++i) {
            if (p) {
                p[3] = 0;
                p[0] = 1;
                p[1] = 4;
                try {
                    p[2] = 60;
                } catch (...) {
                }
            }
        }
    }
    struct Counts { unsigned : 8; unsigned num : 4; };
    ((Counts *)&self[15])->num = count;
}
#pragma cplusplus reset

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
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class DispatchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(void *, int);
};
#pragma cplusplus reset

void fn_80381D88(void *);
#pragma cplusplus on
// nw4r::lyt::Material::BindAnimation(nw4r::lyt::AnimTransform*)
extern "C" void BindAnimation__Q34nw4r3lyt8MaterialFPQ34nw4r3lyt13AnimTransform(void *arg, DispatchObject *object)
{
    object->slot18(arg, 0);
}
#pragma cplusplus reset

// nw4r::lyt::Material::UnbindAnimation(nw4r::lyt::AnimTransform*)
void UnbindAnimation__Q34nw4r3lyt8MaterialFPQ34nw4r3lyt13AnimTransform(char *p)
{
    fn_80381D88(p + 4);
}

#pragma cplusplus on
// nw4r::lyt::Material::UnbindAllAnimation()
extern "C" void UnbindAllAnimation__Q34nw4r3lyt8MaterialFv(DispatchObject *object)
{
    object->slot14(0);
}
#pragma cplusplus reset

#pragma pop
