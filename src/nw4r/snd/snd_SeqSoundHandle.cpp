#include <nw4r/snd/snd_SeqSoundHandle.h>

#include <nw4r/snd/snd_SoundHandle.h>
#include <nw4r/ut/ut_RuntimeTypeInfo.h>

namespace nw4r {
namespace snd {

SeqSoundHandle::SeqSoundHandle(SoundHandle* handle) : mSound(NULL) {
    if (handle == NULL) {
        return;
    }

    detail::BasicSound* basicSound = handle->detail_GetAttachedSound();
    if (basicSound == NULL) {
        return;
    }

    detail::SeqSound* sound = ut::DynamicCast<detail::SeqSound*>(basicSound);
    if (sound != NULL) {
        mSound = sound;

        if (mSound->IsAttachedTempSpecialHandle()) {
            mSound->DetachTempSpecialHandle();
        }

        mSound->mTempSpecialHandle = this;
    }
}

void SeqSoundHandle::DetachSound() {
    if (IsAttachedSound()) {
        if (mSound->mTempSpecialHandle == this) {
            mSound->mTempSpecialHandle = NULL;
        }
    }

    if (mSound != NULL) {
        mSound = NULL;
    }
}

} // namespace snd
} // namespace nw4r
