#include <nw4r/snd.h>

// FE10: the newer NW4R Sound3DActor (reference zeldaret/ss).

extern "C" void SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(void*, int);

namespace nw4r {
namespace snd {

SoundStartable::StartResult
Sound3DActor::SetupSound(SoundHandle* pHandle, u32 id,
                         const StartInfo* pStartInfo, void* pArg) {
    Sound3DParam param;
    param.position = mPosition;
    param.velocity = mVelocity;
    param.userParam = mUserParam;

    if (mSoundArchivePlayer != NULL) {
        const SoundArchive& rArchive = mSoundArchivePlayer->GetSoundArchive();

        SoundArchive::Sound3DParam arParam;
        if (rArchive.detail_ReadSound3DParam(id, &arParam)) {
            param.flags = arParam.flags;
            param.decayCurve = arParam.decayCurve;
            param.decayRatio = arParam.decayRatio;
            param.field_0x1E = arParam.dopplerFactor;
        }

        param.soundUserParam = rArchive.GetSoundUserParam(id);
    }

    detail::BasicSound::AmbientInfo info = {
        &m3DManager,         // paramUpdateCallback
        this,                // argUpdateCallback
        &m3DManager,         // argAllocaterCallback
        &param,              // arg
        sizeof(Sound3DParam) // argSize
    };

    StartResult result = SoundActor::detail_SetupSoundWithAmbientInfo(
        pHandle, id, pStartInfo, &info, pArg);

    if (pHandle->detail_GetAttachedSound() != NULL) {
        SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(
            pHandle->detail_GetAttachedSound(), 3);
    }

    return result;
}

void Sound3DActor::SetPosition(const math::VEC3& rPosition) {
    if (!mSkipVelocityUpdate) {
        VEC3Sub(&mVelocity, &rPosition, &mPosition);
    }

    mPosition = rPosition;
    mSkipVelocityUpdate = false;
}

} // namespace snd
} // namespace nw4r
