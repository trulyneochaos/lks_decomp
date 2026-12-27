#include <nw4r/snd/snd_WaveSound.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_SoundInstanceManager.h>
#include <nw4r/snd/snd_WaveSoundHandle.h>

#define NW4R_SND_WAVESOUND_ASSERTMSG(line, exp, ...)                           \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_WaveSound.cpp", line, __VA_ARGS__))
#define NW4R_SND_WAVESOUND_NULL_ASSERT(line, p)                                \
    NW4R_SND_WAVESOUND_ASSERTMSG(line, (p) != NULL,                            \
                                 "NW4R:Pointer must not be NULL (" #p ")")
#define NW4R_SND_WAVESOUND_MINMAX_ASSERT(line, exp, min, max)                  \
    NW4R_SND_WAVESOUND_ASSERTMSG(line, (exp) >= (min) && (exp) <= (max),       \
                                 #exp " is out of bounds(%d)\n%d <= " #exp     \
                                      " <= %d not satisfied.",                 \
                                 (exp), (min), (max))

namespace nw4r {
namespace snd {
namespace detail {

NW4R_UT_RTTI_DEF_DERIVED(WaveSound, BasicSound);

WaveSound::WaveSound(SoundInstanceManager<WaveSound>* pManager, int priority,
                     int ambientPriority)
    : BasicSound(priority, ambientPriority),
      mTempSpecialHandle(NULL),
      mManager(pManager),
      mPreparedFlag(false) {}

bool WaveSound::Prepare(const void* waveSoundBase, s32 wsdOffset,
                        WsdPlayer::StartOffsetType startType, s32 startOffset,
                        const WsdPlayer::WsdCallback* callback,
                        u32 callbackArg) {
    NW4R_SND_WAVESOUND_NULL_ASSERT(74, waveSoundBase);
    NW4R_SND_WAVESOUND_NULL_ASSERT(75, callback);

    InitParam();

    bool result =
        mWsdPlayer.Prepare(waveSoundBase, wsdOffset, startType, startOffset,
                           GetVoiceOutCount(), callback, callbackArg);
    if (!result) {
        return false;
    }

    mPreparedFlag = true;
    return true;
}

void WaveSound::Shutdown() {
    BasicSound::Shutdown();
    mManager->Free(this);
}

void WaveSound::SetChannelPriority(int priority) {
    NW4R_SND_WAVESOUND_MINMAX_ASSERT(124, priority, 0, 127);
    mWsdPlayer.SetChannelPriority(priority);
}

void WaveSound::SetReleasePriorityFix(bool flag) {
    mWsdPlayer.SetReleasePriorityFix(flag);
}

void WaveSound::OnUpdatePlayerPriority() {
    mManager->UpdatePriority(this, CalcCurrentPlayerPriority());
}

bool WaveSound::IsAttachedTempSpecialHandle() {
    return mTempSpecialHandle != NULL;
}

void WaveSound::DetachTempSpecialHandle() {
    mTempSpecialHandle->DetachSound();
}

} // namespace detail
} // namespace snd
} // namespace nw4r
