#include <types.h>
#include <nw4r/ut/ut_LinkList.h>
#include <nw4r/snd/snd_SoundArchive.h>
#include <nw4r/snd/snd_DisposeCallback.h>
#include <nw4r/snd/snd_SoundStartable.h>

namespace nw4r {
namespace snd {

namespace detail {
class SeqSound;
class StrmSound;
class WaveSound;

class WsdPlayer {
public:
    class WsdCallback {
    public:
        virtual void ForcedKeyFunction();
        virtual ~WsdCallback();
        virtual bool GetWaveSoundData() const = 0;
    };
};

class SeqTrackAllocator {
public:
    virtual void ForcedKeyFunction();
    virtual ~SeqTrackAllocator();
    virtual void AllocTrack() = 0;
};

template <class Sound> class SoundInstanceManager {
public:
    ~SoundInstanceManager();
private:
    char mPool[4];
    ut::LinkList<Sound, 236> mPriorityList;
    char mMutex[0x18];
};
} // namespace detail

class SoundArchivePlayer : public detail::DisposeCallback, public SoundStartable {
public:
    class WsdCallback {
    public:
        virtual void ForcedKeyFunction();
        virtual ~WsdCallback();
        virtual bool GetWaveSoundData() const = 0;
    };

    virtual void ForcedKeyFunction();
    virtual ~SoundArchivePlayer();
    virtual void InvalidateData(void const*, void const*);
    virtual void InvalidateWaveData(void const*, void const*);
    virtual u32 detail_ConvertLabelStringToSoundId(char const*);
    virtual StartResult detail_SetupSound(SoundHandle*, u32, bool,
                                          StartInfo const*);
    bool IsAvailable() const;

private:
    SoundArchive const* mSoundArchive;
    char pad[0x2c];
    detail::SoundInstanceManager<detail::SeqSound> mSeqSoundInstanceManager;
    detail::SoundInstanceManager<detail::StrmSound> mStrmSoundInstanceManager;
    detail::SoundInstanceManager<detail::WaveSound> mWaveSoundInstanceManager;
};

} // namespace snd
} // namespace nw4r

extern "C" void *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv();
extern "C" void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(void *, void *);

namespace nw4r {
namespace snd {

namespace detail {
WsdPlayer::WsdCallback::~WsdCallback() {}
}

SoundArchivePlayer::WsdCallback::~WsdCallback() {}

namespace detail {
SeqTrackAllocator::~SeqTrackAllocator() {}

template <class Sound> SoundInstanceManager<Sound>::~SoundInstanceManager() {}
} // namespace detail


} // namespace snd
} // namespace nw4r

using namespace nw4r;
using namespace nw4r::snd;

void dummy_emit_links_seq() {
    nw4r::ut::LinkList<nw4r::snd::detail::SeqSound, 236> arr[12];
    asm volatile("" ::: "memory");
}
template class nw4r::snd::detail::SoundInstanceManager<nw4r::snd::detail::SeqSound>;

void dummy_emit_links_strm() {
    nw4r::ut::LinkList<nw4r::snd::detail::StrmSound, 236> arr[12];
    asm volatile("" ::: "memory");
}
template class nw4r::snd::detail::SoundInstanceManager<nw4r::snd::detail::StrmSound>;

void dummy_emit_links_wave() {
    nw4r::ut::LinkList<nw4r::snd::detail::WaveSound, 236> arr[12];
    asm volatile("" ::: "memory");
}
template class nw4r::snd::detail::SoundInstanceManager<nw4r::snd::detail::WaveSound>;

namespace nw4r {
namespace snd {

SoundArchivePlayer::~SoundArchivePlayer() {
    UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), this);
}

bool SoundArchivePlayer::IsAvailable() const {
    if (mSoundArchive == 0) {
        return false;
    }
    return mSoundArchive->IsAvailable();
}

} // namespace snd
} // namespace nw4r
