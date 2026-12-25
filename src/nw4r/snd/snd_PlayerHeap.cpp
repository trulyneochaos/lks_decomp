#include <nw4r/snd/snd_PlayerHeap.h>

#include <nw4r/snd/snd_DisposeCallbackManager.h>
#include <nw4r/snd/snd_SoundThread.h>

#include <nw4r/ut/ut_algorithm.h>

#define NW4R_SND_PLAYERHEAP_ASSERTMSG(line, exp, ...)                          \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_PlayerHeap.cpp", line, __VA_ARGS__))
#define NW4R_SND_PLAYERHEAP_ASSERT(line, exp)                                  \
    NW4R_SND_PLAYERHEAP_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)

namespace nw4r {
namespace snd {
namespace detail {

PlayerHeap::PlayerHeap()
    : mSound(NULL),
      mPlayer(NULL),
      mStartAddress(NULL),
      mEndAddress(NULL),
      mAllocAddress(NULL) {}

PlayerHeap::~PlayerHeap() {
    Destroy();
}

bool PlayerHeap::Create(void* startAddress, u32 size) {
    void* endAddress = ut::AddOffsetToPtr(startAddress, size);
    startAddress = ut::RoundUp(startAddress, 32);

    if (startAddress > endAddress) {
        return false;
    }

    mStartAddress = startAddress;
    mEndAddress = endAddress;
    mAllocAddress = mStartAddress;

    return true;
}

void* PlayerHeap::Alloc(u32 size) {
    NW4R_SND_PLAYERHEAP_ASSERTMSG(
        108, (reinterpret_cast<u32>(mAllocAddress) & 31) == 0,
        "NW4R:Alignment Error(0x%x)\n"
        "mAllocAddress must be aligned to 32 bytes boundary.",
        mAllocAddress);

    void* endAddress = ut::AddOffsetToPtr(mAllocAddress, size);
    if (endAddress > mEndAddress) {
        return NULL;
    }

    void* allocAddress = mAllocAddress;
    mAllocAddress = ut::RoundUp(endAddress, 32);

    return allocAddress;
}

void PlayerHeap::Destroy() {
    Clear();
    mAllocAddress = NULL;
}

void PlayerHeap::Clear() {
    SoundThread::AutoLock lock;

    DisposeCallbackManager& rDisposer = DisposeCallbackManager::GetInstance();
    rDisposer.Dispose(mStartAddress,
                      ut::GetOffsetFromPtr(mStartAddress, mAllocAddress), NULL);

    DisposeCallbackManager& rWaveDisposer =
        DisposeCallbackManager::GetInstance();
    rWaveDisposer.DisposeWave(
        mStartAddress, ut::GetOffsetFromPtr(mStartAddress, mAllocAddress), NULL);

    mAllocAddress = mStartAddress;
}

u32 PlayerHeap::GetFreeSize() const {
    int offset = ut::GetOffsetFromPtr(mAllocAddress, mEndAddress);
    NW4R_SND_PLAYERHEAP_ASSERT(157, offset >= 0);
    return offset;
}

void PlayerHeap::AttachSound(BasicSound* sound) {
    NW4R_SND_PLAYERHEAP_ASSERTMSG(172, sound != NULL,
                                  "NW4R:Pointer must not be NULL (sound)");
    NW4R_SND_PLAYERHEAP_ASSERT(173, mSound == NULL);
    mSound = sound;
}

void PlayerHeap::DetachSound(BasicSound* sound) {
    NW4R_SND_PLAYERHEAP_ASSERTMSG(189, sound != NULL,
                                  "NW4R:Pointer must not be NULL (sound)");
    NW4R_SND_PLAYERHEAP_ASSERT(190, sound == mSound);
    mSound = NULL;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
