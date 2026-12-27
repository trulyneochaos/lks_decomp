#ifndef NW4R_SND_SOUND_3D_LISTENER_H
#define NW4R_SND_SOUND_3D_LISTENER_H
#include <nw4r/types_nw4r.h>

#include <nw4r/math.h>
#include <nw4r/ut/ut_LinkList.h>

namespace nw4r {
namespace snd {

// LKS: the zeldaret/ss listener layout without the biquad filter values,
// 0x64 bytes.
class Sound3DListener {
public:
    Sound3DListener();

    const math::MTX34& GetMatrix() const {
        return mMtx;
    }
    void SetMatrix(const math::MTX34& rMtx);
    void ResetMatrix();

    const math::VEC3& GetPosition() const {
        return mPosition;
    }
    const math::VEC3& GetVelocity() const {
        return mVelocity;
    }

    f32 GetInteriorSize() const {
        return mInteriorSize;
    }
    void SetInteriorSize(f32 interiorSize);

    f32 GetMaxVolumeDistance() const {
        return mMaxVolumeDistance;
    }
    void SetMaxVolumeDistance(f32 maxVolumeDistance);

    f32 GetUnitDistance() const {
        return mUnitDistance;
    }
    void SetUnitDistance(f32 unitDistance);

    u32 GetUserParam() const {
        return mUserParam;
    }
    void SetUserParam(u32 param) {
        mUserParam = param;
    }

private:
    math::MTX34 mMtx;       // at 0x0
    math::VEC3 mPosition;   // at 0x30
    math::VEC3 mVelocity;   // at 0x3C
    f32 mInteriorSize;      // at 0x48
    f32 mMaxVolumeDistance; // at 0x4C
    f32 mUnitDistance;      // at 0x50
    u32 mUserParam;         // at 0x54
    bool mResetMatrixFlag;  // at 0x58

public:
    ut::LinkListNode mNode; // at 0x5C
}; // size 0x64

} // namespace snd
} // namespace nw4r
#endif
