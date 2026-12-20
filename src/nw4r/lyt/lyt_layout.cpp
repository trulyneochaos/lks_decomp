// lyt_layout.cpp: native C++ (nw4r::lyt::Layout).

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

extern "C" {
extern char lbl_804B1600[];
extern float lbl_8055ED68;
void fn_80383CC0(Obj383* o);
extern void MEMAllocFromAllocator();
extern void Warning__Q24nw4r2dbFPCciPCce();
extern void fn_803C7660();
extern void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
}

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

struct LinkListNode_803842EC { void* prev; void* next; };
struct LinkListImpl_803842EC {
    void* head;
    void HeadObject() { head = 0; }
};
struct Iterator_803842EC { LinkListNode_803842EC* node; };

class Layout_803842EC {
public:
    void BindAnimation(AnimTransformBasic_803842EC*);
};

class AnimTransform_803842EC {
public:
    static void* s_allocator;
    AnimTransformBasic_803842EC* CreateAnimTransform();
};

extern "C" {
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(LinkListImpl_803842EC*, Iterator_803842EC*, LinkListNode_803842EC*);
extern void __ct__Q34nw4r3lyt18AnimTransformBasicFv(AnimTransformBasic_803842EC*);
}

struct Tmp { char pad[16]; };
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* v4(Tmp*, int);
};
extern "C" void fn_80381314(Tmp*);

class Obj8038446C {
public:
    virtual void v0();
    virtual void v3(void*, void*);
    virtual Obj8038446C* v4();
};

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

class Dispatch803848D4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(int, int, int);
};

namespace nw4r {
namespace lyt {

class AnimTransform;
class AnimResource;
class ResourceAccessor;
class DrawInfo;

class Layout {
public:
    void* CreateAnimTransform(const void* p, ResourceAccessor* pResAccessor);
    AnimTransform* CreateAnimTransform(const AnimResource& rAnimRes, ResourceAccessor* pResAccessor);
    void BindAnimation(AnimTransform* pAnimTrans);
    void UnbindAnimation(AnimTransform* pAnimTrans);
    void UnbindAllAnimation();
    void SetAnimationEnable(AnimTransform* pAnimTrans, bool enable);
    void CalculateMtx(const DrawInfo& rInfo);
    void Draw(const DrawInfo& rInfo);
    void Animate(unsigned long frame);
};

// nw4r::lyt::Layout::CreateAnimTransform(const void*, nw4r::lyt::ResourceAccessor*)
void* Layout::CreateAnimTransform(const void* p, ResourceAccessor* pResAccessor) {
    Tmp t;
    fn_80381314(&t);
    return reinterpret_cast<V*>(this)->v4(&t, (int)pResAccessor);
}

// nw4r::lyt::Layout::CreateAnimTransform(const nw4r::lyt::AnimResource&, nw4r::lyt::ResourceAccessor*)
AnimTransform* Layout::CreateAnimTransform(const AnimResource& rAnimRes, ResourceAccessor* pResAccessor) {
    int* arg = (int*)&rAnimRes;
    int key = arg[1];
    Obj8038446C* obj = reinterpret_cast<Obj8038446C*>(this)->v4();
    if (obj != 0) {
        obj->v3(arg, pResAccessor);
    }
    return (AnimTransform*)obj;
}

// nw4r::lyt::Layout::BindAnimation(nw4r::lyt::AnimTransform*)
void Layout::BindAnimation(AnimTransform* pAnimTrans) {
    Dispatch803844F0a* self = *(Dispatch803844F0a**)((char*)this + 0x10);
    if (self == 0) {
        return;
    }
    self->unk_0x44(1, 0);
}

// nw4r::lyt::Layout::UnbindAnimation(nw4r::lyt::AnimTransform*)
void Layout::UnbindAnimation(AnimTransform* pAnimTrans) {
    Dispatch803844F0* self = *(Dispatch803844F0**)((char*)this + 0x10);
    if (self == 0) {
        return;
    }
    self->unk_0x48(1, 0);
}

// nw4r::lyt::Layout::UnbindAllAnimation()
void Layout::UnbindAllAnimation() {
    reinterpret_cast<Dispatch803844F0*>(this)->unk_0x20(0);
}

// nw4r::lyt::Layout::SetAnimationEnable(nw4r::lyt::AnimTransform*, bool)
void Layout::SetAnimationEnable(AnimTransform* pAnimTrans, bool enable) {
    Dispatch803848D4* o = *(Dispatch803848D4**)((char*)this + 0x10);
    if (o) o->unk_0x5C((int)pAnimTrans, (int)enable, 1);
}

// nw4r::lyt::Layout::CalculateMtx(const nw4r::lyt::DrawInfo&)
void Layout::CalculateMtx(const DrawInfo& rInfo) {
    Dispatch803848D4* o = *(Dispatch803848D4**)((char*)this + 0x10);
    if (o) o->unk_0x10();
}

// nw4r::lyt::Layout::Draw(const nw4r::lyt::DrawInfo&)
void Layout::Draw(const DrawInfo& rInfo) {
    Dispatch803848D4* o = *(Dispatch803848D4**)((char*)this + 0x10);
    if (o) o->unk_0x14();
}

// nw4r::lyt::Layout::Animate(unsigned long)
void Layout::Animate(unsigned long frame) {
    Dispatch803848D4* o = *(Dispatch803848D4**)((char*)this + 0x10);
    if (o) o->unk_0x1C();
}

}  // namespace lyt
}  // namespace nw4r

extern "C" void fn_80383CC0(Obj383* o) {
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
