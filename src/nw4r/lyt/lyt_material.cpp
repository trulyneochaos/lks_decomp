// lyt_material.cpp: native C++ (nw4r::lyt::Material).

typedef struct Self803862C0 {
    void* vt;
    char pad04[0x24];
    char buf28[0x18];
    void* unk40;
} Self803862C0;

extern "C" {
extern char __vt__Q34nw4r3lyt8Material[];
extern void* mspAllocator__Q34nw4r3lyt6Layout;
extern void MEMFreeToAllocator(void*, void*);
extern void __destroy_arr(void*, void*, int, int);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void*, int);
extern void __dt__Q34nw4r2ut5ColorFv(void);
extern void __dl__FPv(void*);
extern char lbl_80492BFC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern float lbl_8055ED78;
}

class DispatchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(void*, int);
};

namespace nw4r {
namespace ut {
template <typename T, int Ofs> class LinkList;
} // namespace ut
namespace lyt {
class AnimationLink;
class AnimTransform;
class AnimResource;
namespace detail {
AnimationLink* FindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans);
AnimationLink* FindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, const AnimResource& animRes);
void UnbindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans);
} // namespace detail
} // namespace lyt
} // namespace nw4r

namespace nw4r {
namespace lyt {

class AnimTransform;
class AnimResource;

class AnimationLink;

class Material {
public:
    virtual ~Material();
    virtual bool SetupGX(bool, unsigned char);
    virtual void BindAnimation(AnimTransform* pAnimTrans);
    virtual void UnbindAnimation(AnimTransform* pAnimTrans);
    virtual void UnbindAllAnimation();
    virtual void Animate();
    virtual AnimationLink* FindAnimationLink(AnimTransform*);
    virtual AnimationLink* FindAnimationLink(const AnimResource&);
    virtual void SetAnimationEnable(AnimTransform*, bool);
    virtual void SetAnimationEnable(const AnimResource&, bool);

    int GetTexMapAry() const;
    int GetTexMapAry();
    int GetTexSRTAry();
    int GetTexCoordGenAry();
    int GetMatColAry() const;
    int GetIndTexSRTAry();
};

// nw4r::lyt::Material::~Material()
Material::~Material() {
    Self803862C0* self = (Self803862C0*)this;
    UnbindAllAnimation();
    if (self->unk40 != 0) {
        MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, self->unk40);
        self->unk40 = 0;
    }
    __destroy_arr(self->buf28, (void*)__dt__Q34nw4r2ut5ColorFv, 4, 4);
    if ((char*)self + 4 != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char*)self + 4, 0);
    }
}

// nw4r::lyt::Material::GetTexMapAry() const
int Material::GetTexMapAry() const {
    return *(int*)((char*)this + 0x40);
}

// nw4r::lyt::Material::GetTexMapAry()
int Material::GetTexMapAry() {
    return *(int*)((char*)this + 0x40);
}

// nw4r::lyt::Material::GetTexSRTAry()
int Material::GetTexSRTAry() {
    return *(int*)((char*)this + 0x40) + (*(unsigned int*)((char*)this + 0x38) >> 28) * 0x1c;
}

// nw4r::lyt::Material::GetTexCoordGenAry()
int Material::GetTexCoordGenAry() {
    unsigned int w = *(unsigned int*)((char*)this + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + *(int*)((char*)this + 0x40) + (w >> 28) * 0x1c;
}

// nw4r::lyt::Material::GetMatColAry() const
int Material::GetMatColAry() const {
    unsigned int w = *(unsigned int*)((char*)this + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + ((w >> 28) & 0xF) * 0x1c + ((w >> 6) & 4) + ((w >> 18) & 0x3C) + *(int*)((char*)this + 0x40);
}

#pragma opt_propagation off
#pragma scheduling off
// nw4r::lyt::Material::GetIndTexSRTAry()
int Material::GetIndTexSRTAry() {
    unsigned int w = *(unsigned int*)((char*)this + 0x38);
    unsigned int base = *(unsigned int*)((char*)this + 0x40);
    unsigned int s1 = ((w >> 24) & 0xF) * 0x14 + (w >> 28) * 0x1c;
    unsigned int s2 = ((w >> 13) & 0x1c) + ((w >> 3) & 4);
    unsigned int s3 = ((w >> 6) & 4) + ((w >> 5) & 4) + ((w >> 4) & 4)
                    + ((w >> 12) & 4) + ((w >> 18) & 0x3C);
    return s1 + (s2 + s3) + base;
}

}  // namespace lyt
}  // namespace nw4r

#pragma scheduling on
extern "C" void fn_80386DF4(unsigned* self, unsigned char count) {
    if (count > ((self[14] >> 20) & 15))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x354, lbl_80492BFC + 0x34f);
    if (count) {
        if (!self[16])
            Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x357, lbl_80492BFC + 0x327);
        unsigned cap = self[14];
        unsigned i = (self[15] >> 20) & 15;
        unsigned char* p = (unsigned char*)self[16] + ((cap >> 24) & 15) * 20 + (cap >> 28) * 28 + i * 4;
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
    ((Counts*)&self[15])->num = count;
}
#pragma opt_propagation reset

namespace nw4r {
namespace lyt {

// nw4r::lyt::Material::BindAnimation(nw4r::lyt::AnimTransform*)
void Material::BindAnimation(AnimTransform* pAnimTrans) {
    reinterpret_cast<DispatchObject*>(pAnimTrans)->slot18(this, 0);
}

// nw4r::lyt::Material::UnbindAnimation(nw4r::lyt::AnimTransform*)
void Material::UnbindAnimation(AnimTransform* pAnimTrans) {
    detail::UnbindAnimationLink(reinterpret_cast<ut::LinkList<AnimationLink, 0>*>((char*)this + 4), pAnimTrans);
}

// nw4r::lyt::Material::UnbindAllAnimation()
void Material::UnbindAllAnimation() {
    reinterpret_cast<DispatchObject*>(this)->slot14(0);
}

}  // namespace lyt
}  // namespace nw4r
