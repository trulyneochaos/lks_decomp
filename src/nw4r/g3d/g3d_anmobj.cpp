// g3d_anmobj.cpp: native C++ (nw4r::g3d::AnmObj).

namespace nw4r {
namespace g3d {

class AnmObj {
public:
    enum AnmFlag {
        FLAG_NEED_UPDATE = (1 << 0),
        FLAG_CACHE_OBSOLETE = (1 << 1),
        FLAG_ANM_BOUND = (1 << 2),
        FLAG_USE_QUATERNION_ROTATION_BLEND = (1 << 3),
        FLAG_USE_ACCURATE_SCALE_BLEND = (1 << 4)
    };

    void SetAnmFlag(AnmFlag flag, bool value);
    bool TestAnmFlag(AnmFlag flag) const;
};

// nw4r::g3d::AnmObj::SetAnmFlag(nw4r::g3d::AnmObj::AnmFlag, bool)
void AnmObj::SetAnmFlag(AnmFlag flag, bool value) {
    if (value != 0) {
        *(unsigned int *)((char *)this + 0xc) = *(unsigned int *)((char *)this + 0xc) | (unsigned int)flag;
        return;
    }
    *(unsigned int *)((char *)this + 0xc) = *(unsigned int *)((char *)this + 0xc) & ~(unsigned int)flag;
}

// nw4r::g3d::AnmObj::TestAnmFlag(nw4r::g3d::AnmObj::AnmFlag) const
bool AnmObj::TestAnmFlag(AnmFlag flag) const {
    return (*(unsigned int *)((char *)this + 0xc) & (unsigned int)flag) != 0;
}

} // namespace g3d
} // namespace nw4r
