// lyt_drawInfo.cpp: native C++ (nw4r::lyt::DrawInfo).
#include <string.h>

typedef unsigned char u8;

namespace nw4r {
namespace math {
struct MTX34 {
    float m[3][4];
};
struct VEC2 {
    float x;
    float y;
};
}  // namespace math

namespace ut {
struct Rect {
    float left;
    float top;
    float right;
    float bottom;
    ~Rect();
};
}  // namespace ut

namespace lyt {

class DrawInfo {
public:
    DrawInfo();
    virtual ~DrawInfo();

    math::MTX34 mViewMtx;           // 0x04
    ut::Rect mViewRect;             // 0x34
    math::VEC2 mLocationAdjustScale;// 0x44
    float mGlobalAlpha;             // 0x4c
    u8 mFlag;                       // 0x50
};

}  // namespace lyt
}  // namespace nw4r

extern "C" {
extern const float lbl_8055ED60;
extern const float lbl_8055ED64;
extern void PSMTXIdentity(void*);
}

namespace nw4r {
namespace ut {

Rect::~Rect() {}

}  // namespace ut

namespace lyt {

DrawInfo::~DrawInfo() {}

// nw4r::lyt::DrawInfo::DrawInfo()
DrawInfo::DrawInfo() {
    mViewRect.left = lbl_8055ED60;
    mViewRect.top = lbl_8055ED60;
    mViewRect.right = lbl_8055ED60;
    mViewRect.bottom = lbl_8055ED60;
    mLocationAdjustScale.x = lbl_8055ED64;
    mLocationAdjustScale.y = lbl_8055ED64;
    mGlobalAlpha = lbl_8055ED64;
    memset(&mFlag, 0, 1);
    PSMTXIdentity(&mViewMtx);
}

}  // namespace lyt
}  // namespace nw4r
