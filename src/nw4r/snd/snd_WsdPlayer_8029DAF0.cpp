// snd_WsdPlayer_8029DAF0.cpp: native C++ (nw4r::snd::detail::WsdPlayer::InitParam).

#include <nw4r/types_nw4r.h>
#include <nw4r/ut/ut_LinkList.h>
#include <nw4r/snd/snd_DisposeCallback.h>
#include <nw4r/snd/snd_Lfo.h>
#include <nw4r/snd/snd_WaveFile.h>

namespace nw4r { namespace snd { namespace detail {

// Local declarations: lib/include snd_BasicPlayer.h/snd_WsdPlayer.h are another
// nw4r revision (BasicPlayer 0xA4 / WsdPlayer 0x108 there, 0xD0 / 0x134 here);
// snd_SoundThread.h is avoided for its AxManager include chain. The BasicPlayer
// and PlayerCallback destructors are defined in text_80279B3C/text_802842D0.

class BasicPlayer {
public:
    BasicPlayer();
    virtual ~BasicPlayer() = 0;

    virtual bool Start() = 0;
    virtual void Stop() = 0;
    virtual void Pause(bool flag) = 0;
    virtual bool IsActive() const = 0;
    virtual bool IsStarted() const = 0;
    virtual bool IsPause() const = 0;

    void InitParam();

private:
    u8 mPlayerParam[0xD0 - 0x4]; // parameters, see snd_BasicPlayer.cpp
};

class SoundThread {
public:
    class PlayerCallback {
    public:
        ut::LinkListNode node; // at 0x0

        virtual ~PlayerCallback() = 0;
        virtual void OnUpdateFrameSoundThread() {}
        virtual void OnUpdateVoiceSoundThread() {}
        virtual void OnShutdownSoundThread() {}
    };
};

class WsdPlayer : public BasicPlayer,
                  public DisposeCallback,
                  public SoundThread::PlayerCallback {
public:
    enum StartOffsetType {
        START_OFFSET_TYPE_SAMPLE,
        START_OFFSET_TYPE_MILLISEC
    };

    class WsdCallback {
    public:
        virtual ~WsdCallback() {}
    };

    static const int DEFAULT_PRIORITY = 64;

    WsdPlayer();
    virtual ~WsdPlayer();

    virtual bool Start();
    virtual void Stop();
    virtual void Pause(bool flag);
    virtual bool IsActive() const {
        return mActiveFlag != false;
    }
    virtual bool IsStarted() const {
        return mStartedFlag != false;
    }
    virtual bool IsPause() const {
        return mPauseFlag != false;
    }

    virtual void InvalidateData(const void* pStart, const void* pEnd);
    virtual void InvalidateWaveData(const void* pStart, const void* pEnd) {}

    virtual void OnUpdateFrameSoundThread();
    virtual void OnShutdownSoundThread();

private:
    void InitParam(int voiceOutCount, const WsdCallback* pCallback, u32 callbackData);

    bool mActiveFlag;                 // at 0xE8
    bool mStartedFlag;                // at 0xE9
    bool mPauseFlag;                  // at 0xEA
    bool mWavePlayFlag;               // at 0xEB
    bool mReleasePriorityFixFlag;     // at 0xEC
    f32 mPanRange;                    // at 0xF0
    int mVoiceOutCount;               // at 0xF4
    u8 mPriority;                     // at 0xF8
    const WsdCallback* mCallback;     // at 0xFC
    u32 mCallbackData;                // at 0x100
    const void* mWsdData;             // at 0x104
    int mWsdIndex;                    // at 0x108
    StartOffsetType mStartOffsetType; // at 0x10C
    int mStartOffset;                 // at 0x110
    LfoParam mLfoParam;               // at 0x114
    WaveSoundInfo mWaveSoundInfo;     // at 0x124
    Channel* mChannel;                // at 0x130
};

}}} // namespace nw4r::snd::detail

// 1.0f, shared with the rest of snd_WsdPlayer.cpp's .sdata2 (not split yet).
extern "C" const f32 lbl_8055D1C0;

namespace nw4r { namespace snd { namespace detail {

void WsdPlayer::InitParam(int voiceOutCount, const WsdCallback* pCallback, u32 callbackData) {
    BasicPlayer::InitParam();

    mStartedFlag = false;
    mPauseFlag = false;
    mReleasePriorityFixFlag = false;
    mPanRange = lbl_8055D1C0;
    mVoiceOutCount = voiceOutCount;
    mPriority = DEFAULT_PRIORITY;
    mCallback = pCallback;
    mCallbackData = callbackData;
    mWsdData = NULL;
    mWsdIndex = -1;

    mWaveSoundInfo.pitch = lbl_8055D1C0;
    mWaveSoundInfo.pan = 64;
    mWaveSoundInfo.surroundPan = 0;
    mWaveSoundInfo.fxSendA = 0;
    mWaveSoundInfo.fxSendB = 0;
    mWaveSoundInfo.fxSendC = 0;
    mWaveSoundInfo.mainSend = 127;

    mLfoParam.Init();

    mWavePlayFlag = false;
    mChannel = NULL;
}

}}} // namespace nw4r::snd::detail
