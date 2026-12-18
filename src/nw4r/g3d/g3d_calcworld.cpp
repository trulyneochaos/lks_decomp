// g3d_calcworld.cpp: native C++ (nw4r::g3d::WorldMtxManip).

extern "C" const float lbl_8055E400;

namespace nw4r {
namespace g3d {

class WorldMtxManip {
public:
    int pad0;            // at 0x0
    float *v;            // at 0x4
    unsigned int *flags; // at 0x8

    void SetScale(float x, float y, float z);
};

// nw4r::g3d::WorldMtxManip::SetScale(float, float, float)
void WorldMtxManip::SetScale(float x, float y, float z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    if (x == y && x == z) {
        if (lbl_8055E400 == x) {
            *flags |= 0x40000000;
            return;
        }
        *flags |= 0x10000000;
        *flags &= 0x3fffffff;
        return;
    }
    *flags &= 0x0fffffff;
}

} // namespace g3d
} // namespace nw4r
