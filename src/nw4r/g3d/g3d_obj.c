#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3g3d6G3dObj[];
// nw4r::g3d::G3dObj::~G3dObj()
void *__dt__Q34nw4r3g3d6G3dObjFv(void *p) {
    if (p != 0) {
        *(void **)p = __vt__Q34nw4r3g3d6G3dObj;
        MEMFreeToAllocator(*(void **)((char *)p + 8), p);
    }
    return p;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Obj80316324;

class Child80316324 {
public:
    virtual void c08();
    virtual void c0C(int, int, Obj80316324*);
};

class Obj80316324 {
public:
    virtual void v08();
    virtual void v0C(int, int, int);
    virtual void v10(int);
    Child80316324* child;
};

// nw4r::g3d::G3dObj::Destroy()
extern "C" void Destroy__Q34nw4r3g3d6G3dObjFv(Obj80316324* self)
{
    if (self->child)
        self->child->c0C(0x10001, 0, self);
    if (self)
        self->v10(1);
}
#pragma pop
