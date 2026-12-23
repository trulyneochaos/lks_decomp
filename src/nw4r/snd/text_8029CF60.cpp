// text_8029CF60.cpp: native C++ (nw4r::snd::detail::WaveSound constructor).

#include <nw4r/types_nw4r.h>
#include <nw4r/ut/ut_RuntimeTypeInfo.h>

namespace nw4r { namespace snd {

class WaveSoundHandle;

namespace detail {

template <typename T> class SoundInstanceManager;

// Local declarations: the lib/include snd headers are another nw4r revision
// (BasicSound is 0x10C there, 0x100 in this game; WsdPlayer is 0x134 here).

class BasicPlayer;

class BasicSound {
public:
    NW4R_UT_RTTI_DECL(BasicSound);

    BasicSound(int priority, int ambientPriority);
    // Pure so Shutdown() is the key function (see text_8027B8AC.cpp).
    virtual ~BasicSound() = 0;
    virtual void Shutdown();
    virtual bool IsPrepared() const = 0;
    virtual bool IsAttachedTempSpecialHandle() = 0;
    virtual void DetachTempSpecialHandle() = 0;
    virtual void InitParam();
    virtual BasicPlayer& GetBasicPlayer() = 0;
    virtual const BasicPlayer& GetBasicPlayer() const = 0;
    virtual void OnUpdatePlayerPriority();
    virtual void UpdateMoveValue();
    virtual void UpdateParam();

private:
    u8 mSoundData[0x100 - 0x4]; // members not used by this unit
};

class WsdPlayer {
public:
    WsdPlayer();

private:
    // BasicPlayer, DisposeCallback and SoundThread::PlayerCallback bases
    // plus the player state; not used by this unit.
    u8 mPlayerData[0x134];
};

class WaveSound : public BasicSound {
public:
    NW4R_UT_RTTI_DECL(WaveSound);

    WaveSound(SoundInstanceManager<WaveSound>* pManager, int priority, int ambientPriority);

    virtual void Shutdown();
    virtual bool IsPrepared() const {
        return mPreparedFlag;
    }
    virtual bool IsAttachedTempSpecialHandle();
    virtual void DetachTempSpecialHandle();
    virtual BasicPlayer& GetBasicPlayer();
    virtual const BasicPlayer& GetBasicPlayer() const;
    virtual void OnUpdatePlayerPriority();

private:
    WsdPlayer mWsdPlayer;                      // at 0x100
    WaveSoundHandle* mTempSpecialHandle;       // at 0x234
    SoundInstanceManager<WaveSound>* mManager; // at 0x238
    bool mPreparedFlag;                        // at 0x23C
};

WaveSound::WaveSound(SoundInstanceManager<WaveSound>* pManager, int priority, int ambientPriority)
    : BasicSound(priority, ambientPriority),
      mTempSpecialHandle(NULL),
      mManager(pManager),
      mPreparedFlag(false) {}

} // namespace detail
}} // namespace nw4r::snd
