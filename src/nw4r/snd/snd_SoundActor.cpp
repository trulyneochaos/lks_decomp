#include <nw4r/snd/snd_SoundActor.h>

#include <nw4r/snd/snd_SoundArchivePlayer.h>

#include <climits>

#define NW4R_SND_NULL_ASSERT(line, p)                                          \
    ((p) != NULL ? (void)0                                                     \
                 : nw4r::db::Panic("snd_SoundActor.cpp", line,                 \
                                   "NW4R:Pointer must not be NULL (" #p ")"))

namespace nw4r {
namespace snd {

SoundActor::SoundActor(SoundArchivePlayer& rPlayer)
    : mSoundArchivePlayer(rPlayer) {
    for (int i = 0; i < ACTOR_PLAYER_COUNT; i++) {
        mActorPlayer[i].SetPlayableSoundCount(i == 0 ? INT_MAX : 1);
    }
}

SoundActor::~SoundActor() {
    for (int i = 0; i < ACTOR_PLAYER_COUNT; i++) {
        mActorPlayer[i].DetachSoundActorAll(this);
    }
}

void SoundActor::StopAllSound(int fadeFrames) {
    for (int i = 0; i < ACTOR_PLAYER_COUNT; i++) {
        mActorPlayer[i].StopAllSound(fadeFrames);
    }
}

// Not referenced by the game (the linker drops it); kept for its assert
// message, which retail pools ahead of SetupSound's.
int SoundActor::GetPlayingSoundCount(int actorPlayerId) const {
    if (!(0 <= actorPlayerId && actorPlayerId < ACTOR_PLAYER_COUNT)) {
        db::Panic("snd_SoundActor.cpp", 135,
                  "actorPlayerId is out of bounds(%d)\n"
                  "%d <= actorPlayerId < %d not satisfied.",
                  actorPlayerId, 0, ACTOR_PLAYER_COUNT);
    }
    return mActorPlayer[actorPlayerId].GetPlayingSoundCount();
}

SoundStartable::StartResult
SoundActor::SetupSound(SoundHandle* pHandle, u32 soundId,
                       const StartInfo* pStartInfo, void* setupArg) {
    NW4R_SND_NULL_ASSERT(160, setupArg);
    return mSoundArchivePlayer.detail_SetupSoundImpl(
        pHandle, soundId, NULL, this, *static_cast<bool*>(setupArg),
        pStartInfo);
}

SoundStartable::StartResult SoundActor::detail_SetupSoundWithAmbientInfo(
    SoundHandle* pHandle, u32 soundId, const StartInfo* pStartInfo,
    detail::BasicSound::AmbientInfo* pAmbientInfo, void* setupArg) {
    NW4R_SND_NULL_ASSERT(184, setupArg);
    return mSoundArchivePlayer.detail_SetupSoundImpl(
        pHandle, soundId, pAmbientInfo, this, *static_cast<bool*>(setupArg),
        pStartInfo);
}

SoundStartable::StartResult
SoundActor::detail_SetupSound(SoundHandle* pHandle, u32 soundId,
                              bool holdFlag, const StartInfo* pStartInfo) {
    bool setupArg = holdFlag;
    return SetupSound(pHandle, soundId, pStartInfo, &setupArg);
}

u32 SoundActor::detail_ConvertLabelStringToSoundId(const char* pLabel) {
    return mSoundArchivePlayer.detail_ConvertLabelStringToSoundId(pLabel);
}

} // namespace snd
} // namespace nw4r
