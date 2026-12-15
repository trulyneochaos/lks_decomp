#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node383 {
    struct Node383* next;
    struct Node383* prev;
} Node383;

typedef struct Obj383 {
    void* vtbl;
    int f4;
    Node383 node;
    int f10;
    int f14;
    float f18;
    float f1c;
} Obj383;

extern char lbl_804B1600[];
extern float lbl_8055ED68;
void fn_80383CC0(Obj383* o)
{
    float z = lbl_8055ED68;
    o->node.next = 0;
    o->node.prev = 0;
    o->vtbl = lbl_804B1600;
    o->f4 = 0;
    o->node.next = &o->node;
    o->node.prev = &o->node;
    o->f10 = 0;
    o->f14 = 0;
    o->f18 = z;
    o->f1c = z;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// lyt_layout.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80383E68.c
#pragma push

#pragma pop

// --- auto/text_803842EC.c
#pragma push
#pragma cplusplus on
class AnimTransformBasic_803842EC {
public:
    AnimTransformBasic_803842EC();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
};

struct LinkListNode_803842EC { void *prev; void *next; };
struct LinkListImpl_803842EC {
    void *head;
    void HeadObject() { head = 0; }
};
struct Iterator_803842EC { LinkListNode_803842EC *node; };

class Layout_803842EC {
public:
    void BindAnimation(AnimTransformBasic_803842EC *);
};

class AnimTransform_803842EC {
public:
    static void *s_allocator;
    AnimTransformBasic_803842EC *CreateAnimTransform();
};

extern "C" void MEMAllocFromAllocator();
extern "C" void Warning__Q24nw4r2dbFPCciPCce();
extern "C" void fn_803C7660();
extern "C" void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern "C" void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(LinkListImpl_803842EC *, Iterator_803842EC *, LinkListNode_803842EC *);
extern "C" void __ct__Q34nw4r3lyt18AnimTransformBasicFv(AnimTransformBasic_803842EC *);
#pragma pop

// --- auto/text_80384414.c
#pragma push
#pragma cplusplus on
struct Tmp { char pad[16]; };
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(Tmp *, int);
};
extern "C" void fn_80381314(Tmp *);

// nw4r::lyt::Layout::CreateAnimTransform(const void*, nw4r::lyt::ResourceAccessor*)
extern "C" void CreateAnimTransform__Q34nw4r3lyt6LayoutFPCvPQ34nw4r3lyt16ResourceAccessor(V *self, int a, int b)
{
    Tmp t;
    fn_80381314(&t);
    self->v4(&t, b);
}
#pragma pop

// --- auto/text_8038446C.c
#pragma push
#pragma cplusplus on
#pragma global_optimizer off
class Obj8038446C {
public:
    virtual void v0();
    virtual void v3(void *, void *);
    virtual Obj8038446C *v4();
};

// nw4r::lyt::Layout::CreateAnimTransform(const nw4r::lyt::AnimResource&, nw4r::lyt::ResourceAccessor*)
extern "C" Obj8038446C *CreateAnimTransform__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt12AnimResourcePQ34nw4r3lyt16ResourceAccessor(Obj8038446C *self, int *arg, void *extra)
{
    int key = arg[1];
    Obj8038446C *obj = self->v4();
    if (obj != 0) {
        obj->v3(arg, extra);
    }
    return obj;
}
#pragma pop

// --- auto/text_803844F0.c
#pragma push
#pragma cplusplus on
class Dispatch803844F0 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(int); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44(int, int);
    virtual void unk_0x48(int, int);
};
class Dispatch803844F0a {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(int); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44(int, int);
};

// nw4r::lyt::Layout::BindAnimation(nw4r::lyt::AnimTransform*)
extern "C" void BindAnimation__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransform(void *p)
{
    Dispatch803844F0a *self = *(Dispatch803844F0a **)((char *)p + 0x10);
    if (self == 0) {
        return;
    }
    self->unk_0x44(1, 0);
}

#pragma push
#pragma cplusplus on
// nw4r::lyt::Layout::UnbindAnimation(nw4r::lyt::AnimTransform*)
extern "C" void UnbindAnimation__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransform(void *p)
{
    Dispatch803844F0 *self = *(Dispatch803844F0 **)((char *)p + 0x10);
    if (self == 0) {
        return;
    }
    self->unk_0x48(1, 0);
}

#pragma push
#pragma cplusplus on
// nw4r::lyt::Layout::UnbindAllAnimation()
extern "C" void UnbindAllAnimation__Q34nw4r3lyt6LayoutFv(Dispatch803844F0 *self)
{
    self->unk_0x20(0);
}
#pragma cplusplus reset
#pragma pop

// --- auto/text_80384550.c
#pragma push

#pragma pop

// --- auto/text_803848D4.c
#pragma push
#pragma cplusplus on
class Dispatch803848D4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(int, int, int);
};

// nw4r::lyt::Layout::SetAnimationEnable(nw4r::lyt::AnimTransform*, bool)
extern "C" void SetAnimationEnable__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransformb(void* p, int a, int b) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x5C(a, b, 1); }

// nw4r::lyt::Layout::CalculateMtx(const nw4r::lyt::DrawInfo&)
extern "C" void CalculateMtx__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt8DrawInfo(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x10(); }

// nw4r::lyt::Layout::Draw(const nw4r::lyt::DrawInfo&)
extern "C" void Draw__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt8DrawInfo(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x14(); }

// nw4r::lyt::Layout::Animate(unsigned long)
extern "C" void Animate__Q34nw4r3lyt6LayoutFUl(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x1C(); }
#pragma cplusplus reset
#pragma pop

// --- auto/text_80384958.c
#pragma push

#pragma pop

// --- auto/text_80384BB8.c
#pragma push

#pragma pop
#pragma pop
