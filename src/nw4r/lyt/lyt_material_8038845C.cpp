// lyt_material_8038845C.cpp: native C++ (nw4r::lyt::Material animation links).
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

class Returned {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class MaterialDispatch {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual Returned* v20(AnimTransform*);
    virtual Returned* v24(const AnimResource&);
};

class Material {
public:
    virtual ~Material();
    virtual void BindAnimation(AnimTransform*);
    virtual void UnbindAnimation(AnimTransform*);
    virtual void UnbindAllAnimation();
    virtual void Animate();
    virtual AnimationLink* FindAnimationLink(AnimTransform*);
    virtual AnimationLink* FindAnimationLink(const AnimResource&);
    virtual void SetAnimationEnable(AnimTransform*, bool);
    virtual void SetAnimationEnable(const AnimResource&, bool);
};

// nw4r::lyt::Material::FindAnimationLink(nw4r::lyt::AnimTransform*)
AnimationLink* Material::FindAnimationLink(AnimTransform* pAnimTrans) {
    return detail::FindAnimationLink(reinterpret_cast<ut::LinkList<AnimationLink, 0>*>((char*)this + 4), pAnimTrans);
}

// nw4r::lyt::Material::FindAnimationLink(const nw4r::lyt::AnimResource&)
AnimationLink* Material::FindAnimationLink(const AnimResource& rAnimRes) {
    return detail::FindAnimationLink(reinterpret_cast<ut::LinkList<AnimationLink, 0>*>((char*)this + 4), rAnimRes);
}

// nw4r::lyt::Material::SetAnimationEnable(nw4r::lyt::AnimTransform*, bool)
void Material::SetAnimationEnable(AnimTransform* pAnimTrans, bool enable) {
    Returned* o = reinterpret_cast<MaterialDispatch*>(this)->v20(pAnimTrans);
    if (o != 0) {
        o->unk_0xE = (enable == 0);
    }
}

// nw4r::lyt::Material::SetAnimationEnable(const nw4r::lyt::AnimResource&, bool)
void Material::SetAnimationEnable(const AnimResource& rAnimRes, bool enable) {
    Returned* o = reinterpret_cast<MaterialDispatch*>(this)->v24(rAnimRes);
    if (o != 0) {
        o->unk_0xE = (enable == 0);
    }
}

}  // namespace lyt
}  // namespace nw4r
