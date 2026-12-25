#include <nw4r/snd/snd_ExternalSoundPlayer.h>

#include <nw4r/snd/snd_SoundThread.h>

#define NW4R_SND_NULL_ASSERT(line, p)                                          \
    ((p) != NULL ? (void)0                                                     \
                 : nw4r::db::Panic("snd_ExternalSoundPlayer.cpp", line,        \
                                   "NW4R:Pointer must not be NULL (" #p ")"))

namespace nw4r {
namespace snd {
namespace detail {

ExternalSoundPlayer::ExternalSoundPlayer() : mPlayableCount(1) {}

ExternalSoundPlayer::~ExternalSoundPlayer() {
    for (BasicSound::ExtSoundPlayerPlayLinkList::Iterator it =
             mSoundList.GetBeginIter();
         it != mSoundList.GetEndIter();) {
        BasicSound::ExtSoundPlayerPlayLinkList::Iterator curr = it++;
        curr->DetachExternalSoundPlayer(this);
    }
}

void ExternalSoundPlayer::StopAllSound(int fadeFrames) {
    for (BasicSound::ExtSoundPlayerPlayLinkList::Iterator it =
             mSoundList.GetBeginIter();
         it != mSoundList.GetEndIter();) {
        BasicSound::ExtSoundPlayerPlayLinkList::Iterator curr = it++;
        curr->Stop(fadeFrames);
    }
}

void ExternalSoundPlayer::DetachSoundActorAll(SoundActor* pActor) {
    for (BasicSound::ExtSoundPlayerPlayLinkList::Iterator it =
             mSoundList.GetBeginIter();
         it != mSoundList.GetEndIter();) {
        BasicSound::ExtSoundPlayerPlayLinkList::Iterator curr = it++;
        curr->DetachSoundActor(pActor);
    }
}

bool ExternalSoundPlayer::AppendSound(BasicSound* sound) {
    NW4R_SND_NULL_ASSERT(129, sound);
    SoundThread::AutoLock lock;

    int priority = sound->CalcCurrentPlayerPriority();

    if (GetPlayableSoundCount() == 0) {
        return false;
    }

    while (GetPlayingSoundCount() >= GetPlayableSoundCount()) {
        BasicSound* pLowest = GetLowestPrioritySound();
        if (pLowest == NULL) {
            return false;
        }

        if (priority < pLowest->CalcCurrentPlayerPriority()) {
            return false;
        }

        pLowest->Shutdown();
    }

    mSoundList.PushBack(sound);
    sound->AttachExternalSoundPlayer(this);

    return true;
}

void ExternalSoundPlayer::SetPlayableSoundCount(int count) {
    mPlayableCount = count;

    while (GetPlayingSoundCount() > GetPlayableSoundCount()) {
        BasicSound* dropSound = GetLowestPrioritySound();
        NW4R_SND_NULL_ASSERT(169, dropSound);
        dropSound->Shutdown();
    }
}

void ExternalSoundPlayer::RemoveSound(BasicSound* pSound) {
    mSoundList.Erase(pSound);
    pSound->DetachExternalSoundPlayer(this);
}

bool ExternalSoundPlayer::detail_CanPlaySound(int startPriority) {
    if (GetPlayableSoundCount() == 0) {
        return false;
    }

    if (GetPlayingSoundCount() >= GetPlayableSoundCount()) {
        BasicSound* pLowest = GetLowestPrioritySound();
        if (pLowest == NULL) {
            return false;
        }

        if (startPriority < pLowest->CalcCurrentPlayerPriority()) {
            return false;
        }
    }

    return true;
}

BasicSound* ExternalSoundPlayer::GetLowestPrioritySound() {
    int lowestPrio = BasicSound::PRIORITY_MAX + 1;
    BasicSound* pLowest = NULL;

    for (BasicSound::ExtSoundPlayerPlayLinkList::Iterator it =
             mSoundList.GetBeginIter();
         it != mSoundList.GetEndIter(); ++it) {
        int priority = it->CalcCurrentPlayerPriority();

        if (lowestPrio > priority) {
            pLowest = &*it;
            lowestPrio = priority;
        }
    }

    return pLowest;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
