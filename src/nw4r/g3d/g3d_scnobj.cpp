// g3d_scnobj.cpp: native C++ (nw4r::g3d::ScnObj).

extern "C" void PSMTXCopy(const void *src, void *dst);
extern "C" void PSMTXConcat(const void *m1, const void *m2, void *dst);
extern "C" void Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(void *dst, const void *local, const void *mtx);

namespace nw4r {
namespace math {
struct MTX34 {
    float m[3][4];
};
} // namespace math

namespace g3d {

class ScnObj {
public:
    void CalcWorldMtx(const math::MTX34* pParent, unsigned long* pParam);
    void CalcViewMtx(const math::MTX34* pCamera);
};

// nw4r::g3d::ScnObj::CalcWorldMtx(const nw4r::math::MTX34*, unsigned long*)
void ScnObj::CalcWorldMtx(const math::MTX34* pParent, unsigned long* pParam) {
    char *self = (char *)this;
    if (pParam != 0 && (*pParam & 1)) {
        *pParam = *pParam & ~1ul;
        return;
    }
    if (pParent != 0) {
        if ((*(unsigned int *)(self + 0xcc) & 0x80000000u) != 0) {
            PSMTXCopy(pParent, self + 0x3c);
        } else {
            PSMTXConcat(pParent, self + 0xc, self + 0x3c);
        }
    } else {
        PSMTXCopy(self + 0xc, self + 0x3c);
    }
    if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
        Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(self + 0xb4, self + 0x9c, self + 0x3c);
    }
}

// nw4r::g3d::ScnObj::CalcViewMtx(const nw4r::math::MTX34*)
void ScnObj::CalcViewMtx(const math::MTX34* pCamera) {
    char *self = (char *)this;
    PSMTXConcat(pCamera, self + 0x3c, self + 0x6c);
}

} // namespace g3d
} // namespace nw4r
