#include <nw4r/snd/snd_StrmSoundHandle.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_SoundHandle.h>
#include <nw4r/ut/ut_RuntimeTypeInfo.h>

#define NW4R_SND_STRMSOUNDHANDLE_NULL_ASSERT(line, p)                          \
    ((p) != NULL ? (void)0                                                     \
                 : nw4r::db::Panic("snd_StrmSoundHandle.cpp", line,            \
                                   "NW4R:Pointer must not be NULL (" #p ")"))

namespace nw4r {
namespace snd {

StrmSoundHandle::StrmSoundHandle(SoundHandle* handle) : mSound(NULL) {
    if (handle == NULL) {
        return;
    }

    detail::BasicSound* basicSound = handle->detail_GetAttachedSound();
    if (basicSound == NULL) {
        return;
    }

    detail::StrmSound* sound =
        ut::DynamicCast<detail::StrmSound*>(basicSound);
    if (sound != NULL) {
        NW4R_SND_STRMSOUNDHANDLE_NULL_ASSERT(50, sound);

        mSound = sound;

        if (mSound->IsAttachedTempSpecialHandle()) {
            mSound->DetachTempSpecialHandle();
        }

        mSound->mTempSpecialHandle = this;
    }
}

void StrmSoundHandle::DetachSound() {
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
