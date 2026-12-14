// lyt_layout.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80383E68.c
#pragma push

#pragma pop

// --- auto/text_803842EC.c
#pragma push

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

extern "C" Obj8038446C *CreateAnimTransform__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt12AnimResourcePQ34nw4r3lyt16ResourceAccessor(Obj8038446C *self, int *arg, void *extra)
{
    void *key = (void *)arg[1];
    Obj8038446C *obj;
    if (key == 0) {
        return 0;
    }
    obj = self->v4();
    if (obj != 0) {
        obj->v3(key, extra);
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

extern "C" void BindAnimation__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransform(Dispatch803844F0 *p)
{
    if (p == 0) {
        return;
    }
    p->unk_0x44(1, 0);
}

#pragma push
#pragma cplusplus on
extern "C" void UnbindAnimation__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransform(void *p)
{
    Dispatch803844F0 *self = *(Dispatch803844F0 **)((char *)p + 0x10);
    if (self == 0) {
        return;
    }
    self->unk_0x48(0, 1);
}

#pragma push
#pragma cplusplus on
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

extern "C" void SetAnimationEnable__Q34nw4r3lyt6LayoutFPQ34nw4r3lyt13AnimTransformb(void* p, int a, int b) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x5C(a, b, 1); }

extern "C" void CalculateMtx__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt8DrawInfo(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x10(); }

extern "C" void Draw__Q34nw4r3lyt6LayoutFRCQ34nw4r3lyt8DrawInfo(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x14(); }

extern "C" void Animate__Q34nw4r3lyt6LayoutFUl(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x1C(); }
#pragma cplusplus reset
#pragma pop

// --- auto/text_80384958.c
#pragma push

#pragma pop

// --- auto/text_80384BB8.c
#pragma push

#pragma pop
