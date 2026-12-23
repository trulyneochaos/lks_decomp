extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A8EA0[];
extern float lbl_8055CED8;
extern float lbl_8055CEDC;

typedef struct {
    float a0, a1, a2, a3, a4, a5, a6, a7;
} Unk74;

typedef struct {
    void *vtbl;
    float f4, f8, fc;
    float f10, f14;
    int i18, i1c;
    float f20, f24;
    int i28, i2c;
    float f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68;
    Unk74 u[8];
    Unk74 p[8];
} SpawnThing;
void fn_8027943C(char *self)
{
    float zero = 0.0f;
    float one = 1.0f;
    int i;

    *(void **)self = lbl_804A8EA0;
    *(float *)(self + 0x6c) = one;
    *(float *)(self + 0x70) = one;
    *(float *)(self + 0x74) = zero;
    *(float *)(self + 0x78) = zero;
    *(float *)(self + 0x7c) = zero;
    *(float *)(self + 0x80) = zero;
    for (i = 0; i < 8; i++) {
        *(float *)(self + 0x84 + i * 24) = one;
        *(float *)(self + 0x88 + i * 24) = one;
        *(float *)(self + 0x8c + i * 24) = zero;
        *(float *)(self + 0x90 + i * 24) = zero;
        *(float *)(self + 0x94 + i * 24) = zero;
        *(float *)(self + 0x98 + i * 24) = zero;
    }
    for (i = 0; i < 8; i++) {
        *(float *)(self + 0xcc + i * 24) = one;
        *(float *)(self + 0xd0 + i * 24) = one;
        *(float *)(self + 0xd4 + i * 24) = zero;
        *(float *)(self + 0xd8 + i * 24) = zero;
        *(float *)(self + 0xdc + i * 24) = zero;
        *(float *)(self + 0xe0 + i * 24) = zero;
    }
    *(float *)(self + 0xc) = zero;
    *(int *)(self + 0xcc) = -1;
    *(float *)(self + 0x10) = zero;
    *(float *)(self + 0x14) = zero;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x1c) = 1;
    *(float *)(self + 0x20) = one;
    *(float *)(self + 0x24) = zero;
    *(int *)(self + 0x28) = 0;
    *(int *)(self + 0x2c) = 0;
    *(float *)(self + 0x30) = zero;
    *(float *)(self + 0x34) = zero;
    *(float *)(self + 0x38) = zero;
    *(float *)(self + 0x3c) = one;
    *(float *)(self + 0x4c) = zero;
    *(float *)(self + 0x5c) = zero;
    *(float *)(self + 0x40) = one;
    *(float *)(self + 0x50) = zero;
    *(float *)(self + 0x60) = zero;
    *(float *)(self + 0x44) = one;
    *(float *)(self + 0x54) = zero;
    *(float *)(self + 0x64) = zero;
    *(float *)(self + 0x48) = one;
    *(float *)(self + 0x58) = zero;
    *(float *)(self + 0x68) = zero;
    *(float *)(self + 0x6c) = one;
    *(float *)(self + 0x70) = one;
    *(float *)(self + 0x74) = zero;
    *(float *)(self + 0x78) = zero;
    *(float *)(self + 0x7c) = zero;
    *(float *)(self + 0x80) = zero;
    *(float *)(self + 0x84) = one;
    *(float *)(self + 0x88) = one;
    *(float *)(self + 0x8c) = zero;
    *(float *)(self + 0x90) = zero;
    *(float *)(self + 0x94) = zero;
    *(float *)(self + 0x98) = zero;
    *(float *)(self + 0x9c) = one;
    *(float *)(self + 0xa0) = one;
    *(float *)(self + 0xa4) = zero;
    *(float *)(self + 0xa8) = zero;
    *(float *)(self + 0xac) = zero;
    *(float *)(self + 0xb0) = zero;
    *(float *)(self + 0xb4) = one;
    *(float *)(self + 0xb8) = one;
    *(float *)(self + 0xbc) = zero;
    *(float *)(self + 0xc0) = zero;
    *(float *)(self + 0xc4) = zero;
    *(float *)(self + 0xc8) = zero;
}

}

#include <nw4r/types_nw4r.h>

namespace nw4r { namespace snd { namespace detail {

// Local declaration: lib/include snd_BasicPlayer.h is another nw4r revision
// (0xA4 bytes there, 0xD0 here).
class BasicPlayer {
public:
    struct VoiceOutParam {
        f32 volume;      // at 0x0
        f32 pitch;       // at 0x4
        f32 pan;         // at 0x8
        f32 surroundPan; // at 0xC
        f32 fxSend;      // at 0x10
        f32 lpf;         // at 0x14
    };

    static const int AUX_BUS_NUM = 3;
    static const int REMOTE_NUM = 4;
    static const int VOICE_OUT_NUM = 4;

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
    f32 mVolume;                               // at 0x04
    f32 mPitch;                                // at 0x08
    f32 mPan;                                  // at 0x0C
    f32 mSurroundPan;                          // at 0x10
    f32 mLpfFreq;                              // at 0x14
    int mBiquadType;                           // at 0x18
    int mOutputLineFlag;                       // at 0x1C
    f32 mMainOutVolume;                        // at 0x20
    f32 mMainSend;                             // at 0x24
    int mPanMode;                              // at 0x28
    int mPanCurve;                             // at 0x2C
    f32 mFxSend[AUX_BUS_NUM];                  // at 0x30
    f32 mRemoteOutVolume[REMOTE_NUM];          // at 0x3C
    f32 mRemoteSend[REMOTE_NUM];               // at 0x4C
    f32 mRemoteFxSend[REMOTE_NUM];             // at 0x5C
    VoiceOutParam mVoiceOutParam[VOICE_OUT_NUM]; // at 0x6C
    int mId;                                   // at 0xCC
};

void BasicPlayer::InitParam() {
    mVolume = 1.0f;
    mPitch = 1.0f;
    mPan = 0.0f;
    mSurroundPan = 0.0f;
    mLpfFreq = 0.0f;
    mBiquadType = 0;
    mOutputLineFlag = 1;
    mMainOutVolume = 1.0f;
    mMainSend = 0.0f;
    mPanMode = 0;
    mPanCurve = 0;

    for (int i = 0; i < AUX_BUS_NUM; i++) {
        mFxSend[i] = 0.0f;
    }

    for (int i = 0; i < REMOTE_NUM; i++) {
        mRemoteOutVolume[i] = 1.0f;
        mRemoteSend[i] = 0.0f;
        mRemoteFxSend[i] = 0.0f;
    }

    for (int i = 0; i < VOICE_OUT_NUM; i++) {
        VoiceOutParam& rParam = mVoiceOutParam[i];
        rParam.volume = 1.0f;
        rParam.pitch = 1.0f;
        rParam.pan = 0.0f;
        rParam.surroundPan = 0.0f;
        rParam.fxSend = 0.0f;
        rParam.lpf = 0.0f;
    }
}

}}} // namespace nw4r::snd::detail
