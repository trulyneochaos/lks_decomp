// text_802859D4.cpp: native C++ (nw4r::snd::detail::SeqSound constructor).

#include <nw4r/types_nw4r.h>
#include <nw4r/ut/ut_LinkList.h>
#include <nw4r/ut/ut_RuntimeTypeInfo.h>

namespace nw4r { namespace ut { class FileStream; } }

namespace nw4r { namespace snd {

class SeqSoundHandle;

namespace detail {

template <typename T> class SoundInstanceManager;

// Local declarations: the lib/include snd headers are another nw4r revision
// (BasicSound is 0x10C there, 0x100 in this game; SeqPlayer is 0x180 here).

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

class SeqPlayer {
public:
    SeqPlayer();

private:
    // BasicPlayer, DisposeCallback and SoundThread::PlayerCallback bases
    // plus the player state; not used by this unit.
    u8 mPlayerData[0x180];
};

class Task : private ut::NonCopyable {
public:
    Task() : mBusyFlag(false) {}
    virtual ~Task();

    virtual void Execute() = 0;
    virtual void Cancel() = 0;
    virtual void OnCancel() = 0;

private:
    ut::LinkListNode mTaskLink; // at 0x4
    volatile bool mBusyFlag;    // at 0xC
};

class SeqSound : public BasicSound {
public:
    NW4R_UT_RTTI_DECL(SeqSound);

    enum OffsetType {
        OFFSET_TYPE_TICK,
        OFFSET_TYPE_MILLISEC
    };

    typedef void (*SeqLoadCallback)(bool success, const void* pBase, void* pCallbackArg);

    SeqSound(SoundInstanceManager<SeqSound>* pManager, int priority, int ambientPriority);

    virtual void Shutdown();
    virtual bool IsPrepared() const {
        return mPreparedFlag;
    }
    virtual bool IsAttachedTempSpecialHandle();
    virtual void DetachTempSpecialHandle();
    virtual void InitParam();
    virtual BasicPlayer& GetBasicPlayer();
    virtual const BasicPlayer& GetBasicPlayer() const;
    virtual void OnUpdatePlayerPriority();

private:
    struct SeqLoadTask : public Task {
        SeqLoadTask() : fileStream(NULL), buffer(NULL), callback(NULL), callbackData(NULL) {}
        virtual ~SeqLoadTask();

        virtual void Execute();
        virtual void Cancel();
        virtual void OnCancel();

        ut::FileStream* fileStream; // at 0x10
        void* buffer;               // at 0x14
        int bufferSize;             // at 0x18
        SeqLoadCallback callback;   // at 0x1C
        SeqSound* callbackData;     // at 0x20
    };

    static const int FILE_STREAM_BUFFER_SIZE = 512;

    SeqPlayer mSeqPlayer;                     // at 0x100
    SeqSoundHandle* mTempSpecialHandle;       // at 0x280
    SoundInstanceManager<SeqSound>* mManager; // at 0x284
    s32 mSeqOffset;                           // at 0x288
    OffsetType mStartOffsetType;              // at 0x28C
    int mStartOffset;                         // at 0x290
    volatile bool mLoadingFlag;                      // at 0x294
    volatile bool mPreparedFlag;              // at 0x295
    ut::FileStream* mFileStream;              // at 0x298
    char mFileStreamBuffer[FILE_STREAM_BUFFER_SIZE]; // at 0x29C
    SeqLoadTask mSeqLoadTask;                 // at 0x49C
};

SeqSound::SeqSound(SoundInstanceManager<SeqSound>* pManager, int priority, int ambientPriority)
    : BasicSound(priority, ambientPriority),
      mTempSpecialHandle(NULL),
      mManager(pManager),
      mStartOffset(0),
      mLoadingFlag(false),
      mPreparedFlag(false),
      mFileStream(NULL) {}

} // namespace detail
}} // namespace nw4r::snd
