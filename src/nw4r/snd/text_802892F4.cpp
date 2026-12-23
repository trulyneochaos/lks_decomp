// text_802892F4.cpp: native C++ (nw4r::snd::Sound3DListener constructor).

#include <nw4r/types_nw4r.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_LinkList.h>

// 0.0f and 1.0f, shared with the rest of snd_Sound3DListener.cpp's .sdata2
// (not split yet).
extern "C" {
extern const f32 lbl_8055D0C8;
extern const f32 lbl_8055D0CC;
}

namespace nw4r { namespace snd {

// Local declaration: lib/include snd_Sound3DListener.h is another nw4r revision
// (0x58 bytes without mPosition there, 0x64 here).
class Sound3DListener {
public:
    Sound3DListener();

private:
    math::MTX34 mMtx;           // at 0x00
    math::VEC3 mPosition;       // at 0x30
    math::VEC3 mVelocity;       // at 0x3C
    f32 mInteriorSize;          // at 0x48
    f32 mMaxVolumeDistance;     // at 0x4C
    f32 mUnitDistance;          // at 0x50
    u32 mUserParam;             // at 0x54
    bool mSkipVelocityUpdate;   // at 0x58

public:
    ut::LinkListNode mLinkNode; // at 0x5C
};

Sound3DListener::Sound3DListener()
    : mPosition(lbl_8055D0C8, lbl_8055D0C8, lbl_8055D0C8),
      mVelocity(lbl_8055D0C8, lbl_8055D0C8, lbl_8055D0C8),
      mInteriorSize(lbl_8055D0CC),
      mMaxVolumeDistance(lbl_8055D0CC),
      mUnitDistance(lbl_8055D0CC),
      mUserParam(0),
      mSkipVelocityUpdate(true) {
    math::MTX34Zero(&mMtx);
}

}} // namespace nw4r::snd
