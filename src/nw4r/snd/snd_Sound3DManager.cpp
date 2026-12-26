#include <nw4r/snd/snd_Sound3DManager.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_Sound3DEngine.h>

#define NW4R_SND_S3DMGR_ASSERTMSG(line, exp, ...)                              \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_Sound3DManager.cpp", line, __VA_ARGS__))
#define NW4R_SND_S3DMGR_ASSERT(line, exp)                                      \
    NW4R_SND_S3DMGR_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_S3DMGR_NULL_ASSERT(line, p)                                   \
    NW4R_SND_S3DMGR_ASSERTMSG(line, (p) != NULL,                               \
                              "NW4R:Pointer must not be NULL (" #p ")")

namespace nw4r {
namespace snd {
namespace {

Sound3DEngine sEngine;

} // namespace

Sound3DManager::Sound3DManager()
    : mpEngine(&sEngine),
      mMaxPriorityReduction(32),
      mPanRange(0.9f),
      mSonicVelocity(0.0f) {}

u32 Sound3DManager::GetRequiredMemSize(const SoundArchive* arc) {
    NW4R_SND_S3DMGR_NULL_ASSERT(67, arc);

    u32 numParam = 0;

    SoundArchive::SoundArchivePlayerInfo playerInfo;
    if (arc->ReadSoundArchivePlayerInfo(&playerInfo)) {
        numParam += playerInfo.seqSoundCount;
        numParam += playerInfo.strmSoundCount;
        numParam += playerInfo.waveSoundCount;
    }

    return numParam * sizeof(Sound3DParam);
}

bool Sound3DManager::Setup(const SoundArchive* arc, void* buffer, u32 size) {
    NW4R_SND_S3DMGR_NULL_ASSERT(101, arc);
    NW4R_SND_S3DMGR_NULL_ASSERT(102, buffer);
    NW4R_SND_S3DMGR_ASSERT(103, size >= GetRequiredMemSize( arc ));

    mParamPool.Create(buffer, size);
    return true;
}

void Sound3DManager::detail_UpdateAmbientParam(const void* arg, u32 soundId,
                                               int voiceOutCount,
                                               SoundAmbientParam* param) {
    const Sound3DParam* p = static_cast<const Sound3DParam*>(arg);
    if (mpEngine != NULL) {
        mpEngine->UpdateAmbientParam(this, p, soundId, voiceOutCount, param);
    }
}

int Sound3DManager::detail_GetAmbientPriority(const void* arg, u32 soundId) {
    int result = 0;
    if (mpEngine != NULL) {
        const Sound3DParam* p = static_cast<const Sound3DParam*>(arg);
        result = mpEngine->GetAmbientPriority(this, p, soundId);
    }
    return result;
}

int Sound3DManager::detail_GetRequiredVoiceOutCount(const void* arg,
                                                    u32 soundId) {
    int result = 1;
    if (mpEngine != NULL) {
        const Sound3DParam* p = static_cast<const Sound3DParam*>(arg);
        result = mpEngine->GetRequiredVoiceOutCount(this, p, soundId);
    }
    return result;
}

void* Sound3DManager::detail_AllocAmbientArg(u32 size) {
    if (size != sizeof(Sound3DParam)) {
        return NULL;
    }

    return mParamPool.Alloc();
}

void Sound3DManager::detail_FreeAmbientArg(void* arg,
                                           const detail::BasicSound* sound) {
#pragma unused(sound)

    mParamPool.Free(static_cast<Sound3DParam*>(arg));
}

Sound3DParam::Sound3DParam() {
    flags = 0;
    decayCurve = Sound3DManager::DECAY_CURVE_LOGARITHMIC;
    decayRatio = 128;
    field_0x1E = 0;
    userParam = 0;
    soundUserParam = 0;
}

} // namespace snd
} // namespace nw4r
