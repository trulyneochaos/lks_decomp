#include <nw4r/snd/snd_SoundPlayer.h>

#include <climits>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_BasicSound.h>
#include <nw4r/snd/snd_PlayerHeap.h>
#include <nw4r/snd/snd_SoundThread.h>
#include <nw4r/ut/ut_algorithm.h>

#define NW4R_SND_SOUNDPLAYER_ASSERTMSG(line, exp, msg)                         \
    ((exp) ? (void)0 : nw4r::db::Panic("snd_SoundPlayer.cpp", line, msg))
#define NW4R_SND_SOUNDPLAYER_ASSERT(line, exp)                                 \
    NW4R_SND_SOUNDPLAYER_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_SOUNDPLAYER_NULL_ASSERT(line, p)                              \
    NW4R_SND_SOUNDPLAYER_ASSERTMSG(line, (p) != NULL,                          \
                                   "NW4R:Pointer must not be NULL (" #p ")")
#define NW4R_SND_SOUNDPLAYER_MINMAXLT_ASSERT(line, exp, min, max)              \
    ((min) <= (exp) && (exp) < (max)                                           \
         ? (void)0                                                             \
         : nw4r::db::Panic("snd_SoundPlayer.cpp", line,                        \
                           #exp " is out of bounds(%d)\n%d <= " #exp          \
                                " < %d not satisfied.",                        \
                           (exp), (min), (max)))
#define NW4R_SND_SOUNDPLAYER_WARNMSG(line, exp, msg)                           \
    ((exp) ? (void)0 : nw4r::db::Warning("snd_SoundPlayer.cpp", line, msg))

namespace nw4r {
namespace snd {

SoundPlayer::SoundPlayer()
    : mPlayableCount(1),
      mPlayableLimit(INT_MAX),
      mVolume(1.0f),
      mLpfFreq(0.0f),
      mOutputLineFlag(OUTPUT_LINE_MAIN),
      mMainOutVolume(1.0f),
      mMainSend(0.0f) {
    for (int i = 0; i < 4; i++) {
        mRemoteOutVolume[i] = 1.0f;
    }

    for (int i = 0; i < AUX_BUS_NUM; i++) {
        mFxSend[i] = 0.0f;
    }
}

SoundPlayer::~SoundPlayer() {
    StopAllSound(0);
}

void SoundPlayer::Update() {
    detail::SoundThread::AutoLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mSoundList, { it->Update(); })

    detail_SortPriorityList();
}

void SoundPlayer::StopAllSound(int fadeFrames) {
    detail::SoundThread::AutoLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mSoundList, { it->Stop(fadeFrames); })
}

void SoundPlayer::PauseAllSound(bool flag, int fadeFrames) {
    detail::SoundThread::AutoLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mSoundList,
                                   { it->Pause(flag, fadeFrames); })
}

void SoundPlayer::SetVolume(f32 volume) {
    NW4R_SND_SOUNDPLAYER_ASSERT(154, volume >= 0.0f);
    mVolume = ut::Clamp(volume, 0.0f, 1.0f);
}

void SoundPlayer::SetLpfFreq(f32 freq) {
    mLpfFreq = freq;
}

f32 SoundPlayer::GetRemoteOutVolume(int remoteIndex) const {
    NW4R_SND_SOUNDPLAYER_MINMAXLT_ASSERT(230, remoteIndex, 0, 4);
    return mRemoteOutVolume[remoteIndex];
}

void SoundPlayer::SetFxSend(AuxBus bus, f32 send) {
    NW4R_SND_SOUNDPLAYER_MINMAXLT_ASSERT(250, bus, 0, AUX_BUS_NUM);
    mFxSend[bus] = send;
}

void SoundPlayer::RemoveSoundList(detail::BasicSound* sound) {
    detail::SoundThread::AutoLock lock;

    mSoundList.Erase(sound);
    sound->DetachSoundPlayer(this);
}

void SoundPlayer::InsertPriorityList(detail::BasicSound* sound) {
    detail::SoundThread::AutoLock lock;

    detail::BasicSound::SoundPlayerPriorityLinkList::Iterator it =
        mPriorityList.GetBeginIter();

    for (; it != mPriorityList.GetEndIter(); ++it) {
        if (sound->CalcCurrentPlayerPriority() <
            it->CalcCurrentPlayerPriority()) {
            break;
        }
    }

    mPriorityList.Insert(it, sound);
}

void SoundPlayer::RemovePriorityList(detail::BasicSound* sound) {
    detail::SoundThread::AutoLock lock;

    mPriorityList.Erase(sound);
}

void SoundPlayer::detail_SortPriorityList(detail::BasicSound* sound) {
    RemovePriorityList(sound);
    InsertPriorityList(sound);
}

void SoundPlayer::detail_SortPriorityList() {
    detail::SoundThread::AutoLock lock;

    if (mPriorityList.GetSize() < 2) {
        return;
    }

    static detail::BasicSound::SoundPlayerPriorityLinkList
        tmplist[detail::BasicSound::PRIORITY_MAX + 1];

    while (!mPriorityList.IsEmpty()) {
        detail::BasicSound& front = mPriorityList.GetFront();
        mPriorityList.PopFront();
        tmplist[front.CalcCurrentPlayerPriority()].PushBack(&front);
    }

    for (int i = 0; i < detail::BasicSound::PRIORITY_MAX + 1; i++) {
        while (!tmplist[i].IsEmpty()) {
            detail::BasicSound& front = tmplist[i].GetFront();
            tmplist[i].PopFront();
            mPriorityList.PushBack(&front);
        }
    }
}

bool SoundPlayer::detail_AppendSound(detail::BasicSound* sound) {
    NW4R_SND_SOUNDPLAYER_NULL_ASSERT(384, sound);

    detail::SoundThread::AutoLock lock;

    int allocPriority = sound->CalcCurrentPlayerPriority();

    if (GetPlayableSoundCount() == 0) {
        return false;
    }

    while (GetPlayingSoundCount() >= GetPlayableSoundCount()) {
        detail::BasicSound* dropSound = GetLowestPrioritySound();
        if (dropSound == NULL) {
            return false;
        }

        if (allocPriority < dropSound->CalcCurrentPlayerPriority()) {
            return false;
        }

        dropSound->Shutdown();
    }

    mSoundList.PushBack(sound);
    InsertPriorityList(sound);
    sound->AttachSoundPlayer(this);

    return true;
}

void SoundPlayer::detail_RemoveSound(detail::BasicSound* sound) {
    RemovePriorityList(sound);
    RemoveSoundList(sound);
}

void SoundPlayer::SetPlayableSoundCount(int count) {
    NW4R_SND_SOUNDPLAYER_ASSERT(435, count >= 0);

    detail::SoundThread::AutoLock lock;

    NW4R_SND_SOUNDPLAYER_WARNMSG(440, count <= mPlayableLimit,
                                 "playable sound count is over limit.");
    mPlayableCount = ut::Clamp(count, 0, mPlayableLimit);

    while (GetPlayingSoundCount() > GetPlayableSoundCount()) {
        detail::BasicSound* dropSound = GetLowestPrioritySound();
        NW4R_SND_SOUNDPLAYER_NULL_ASSERT(449, dropSound);
        dropSound->Shutdown();
    }
}

void SoundPlayer::detail_SetPlayableSoundLimit(int limit) {
    NW4R_SND_SOUNDPLAYER_ASSERT(465, limit >= 0);
    mPlayableLimit = limit;
}

bool SoundPlayer::detail_CanPlaySound(int startPriority) {
    detail::SoundThread::AutoLock lock;

    if (GetPlayableSoundCount() == 0) {
        return false;
    }

    if (GetPlayingSoundCount() >= GetPlayableSoundCount()) {
        detail::BasicSound* dropSound = GetLowestPrioritySound();
        if (dropSound == NULL) {
            return false;
        }

        if (startPriority < dropSound->CalcCurrentPlayerPriority()) {
            return false;
        }
    }

    return true;
}

void SoundPlayer::detail_AppendPlayerHeap(detail::PlayerHeap* heap) {
    NW4R_SND_SOUNDPLAYER_NULL_ASSERT(506, heap);

    detail::SoundThread::AutoLock lock;

    heap->AttachSoundPlayer(this);
    mHeapList.PushBack(heap);
}

detail::PlayerHeap*
SoundPlayer::detail_AllocPlayerHeap(detail::BasicSound* sound) {
    NW4R_SND_SOUNDPLAYER_NULL_ASSERT(539, sound);

    detail::SoundThread::AutoLock lock;

    if (mHeapList.IsEmpty()) {
        return NULL;
    }

    detail::PlayerHeap& playerHeap = mHeapList.GetFront();
    mHeapList.PopFront();

    playerHeap.AttachSound(sound);
    sound->AttachPlayerHeap(&playerHeap);
    playerHeap.Clear();

    return &playerHeap;
}

void SoundPlayer::detail_FreePlayerHeap(detail::BasicSound* sound) {
    NW4R_SND_SOUNDPLAYER_NULL_ASSERT(569, sound);

    detail::SoundThread::AutoLock lock;

    detail::PlayerHeap* heap = sound->GetPlayerHeap();
    if (heap == NULL) {
        return;
    }

    heap->DetachSound(sound);
    sound->DetachPlayerHeap(heap);
    mHeapList.PushBack(heap);
}

} // namespace snd
} // namespace nw4r
