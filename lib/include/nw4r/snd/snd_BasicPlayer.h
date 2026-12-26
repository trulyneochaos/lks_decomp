#ifndef NW4R_SND_BASIC_PLAYER_H
#define NW4R_SND_BASIC_PLAYER_H

#include <types.h>

#include <nw4r/snd/snd_global.h>

namespace nw4r {
namespace snd {
namespace detail {
struct PlayerParamSet {
  public:
    PlayerParamSet() {
        Init();
    }

    void Init() {
        volume = 1.0f;
        pitch = 1.0f;
        pan = 0.0f;
        surroundPan = 0.0f;
        lpfFreq = 0.0f;
        remoteFilter = 0;
        outputLineFlag = OUTPUT_LINE_MAIN;
        mainOutVolume = 1.0f;
        mainSend = 0.0f;
        panMode = PAN_MODE_DUAL;
        panCurve = PAN_CURVE_SQRT;

        for (int i = 0; i < AUX_BUS_NUM; i++) {
            fxSend[i] = 0.0f;
        }

        for (int i = 0; i < 4; i++) {
            remoteOutVolume[i] = 1.0f;
            remoteSend[i] = 0.0f;
            remoteFxSend[i] = 0.0f;
        }

        for (int i = 0; i < 4; i++) {
            VoiceOutParam* param = &voiceOutParam[i];
            param->volume = 1.0f;
            param->pitch = 1.0f;
            param->pan = 0.0f;
            param->surroundPan = 0.0f;
            param->fxSend = 0.0f;
            param->lpf = 0.0f;
        }
    }

  public:
    f32 volume;      // size 0x04, offset 0x00
    f32 pitch;       // size 0x04, offset 0x04
    f32 pan;         // size 0x04, offset 0x08
    f32 surroundPan; // size 0x04, offset 0x0c
    f32 lpfFreq;     // size 0x04, offset 0x10
    int remoteFilter; // size 0x04, offset 0x14
    int outputLineFlag;             // size 0x04, offset 0x18
    f32 mainOutVolume;              // size 0x04, offset 0x1c
    f32 mainSend;                   // size 0x04, offset 0x20
    PanMode panMode;                // size 0x04, offset 0x24
    PanCurve panCurve;              // size 0x04, offset 0x28
    f32 fxSend[AUX_BUS_NUM];        // size 0x0c, offset 0x2c
    f32 remoteOutVolume[4];         // size 0x10, offset 0x38
    f32 remoteSend[4];              // size 0x10, offset 0x48
    f32 remoteFxSend[4];            // size 0x10, offset 0x58
    VoiceOutParam voiceOutParam[4]; // size 0x60, offset 0x68
}; // size 0xc8
} // NAMESPACE detail
} // NAMESPACE snd
} // NAMESPACE nw4r

namespace nw4r {
namespace snd {
namespace detail {
class BasicPlayer {
  public:
    BasicPlayer();
    virtual ~BasicPlayer() {
    }

    virtual bool Start() = 0;
    virtual void Stop() = 0;
    virtual void Pause(bool flag) = 0;
    virtual bool IsActive() const = 0;
    virtual bool IsStarted() const = 0;
    virtual bool IsPause() const = 0;

    void InitParam();
    void SetRemoteOutVolume(int remoteIndex, f32 volume);
    f32 GetRemoteOutVolume(int remoteIndex) const;
    void SetRemoteSend(int remoteIndex, f32 send);
    f32 GetRemoteSend(int remoteIndex) const;
    void SetRemoteFxSend(int remoteIndex, f32 send);
    f32 GetRemoteFxSend(int remoteIndex) const;

    f32 GetVolume() const {
        return mPlayerParamSet.volume;
    }
    f32 GetPitch() const {
        return mPlayerParamSet.pitch;
    }
    f32 GetPan() const {
        return mPlayerParamSet.pan;
    }
    f32 GetSurroundPan() const {
        return mPlayerParamSet.surroundPan;
    }
    f32 GetLpfFreq() const {
        return mPlayerParamSet.lpfFreq;
    }
    int GetRemoteFilter() const {
        return mPlayerParamSet.remoteFilter;
    }
    int GetOutputLine() const {
        return mPlayerParamSet.outputLineFlag;
    }
    f32 GetMainOutVolume() const {
        return mPlayerParamSet.mainOutVolume;
    }
    f32 GetMainSend() const {
        return mPlayerParamSet.mainSend;
    }
    PanMode GetPanMode() const {
        return mPlayerParamSet.panMode;
    }
    PanCurve GetPanCurve() const {
        return mPlayerParamSet.panCurve;
    }
    f32 GetFxSend(AuxBus bus) const;
    VoiceOutParam const &GetVoiceOutParam(int index) const {
        return mPlayerParamSet.voiceOutParam[index];
    }
    u32 GetId() const {
        return mId;
    }

    void SetVolume(f32 volume) {
        mPlayerParamSet.volume = volume;
    }
    void SetPitch(f32 pitch) {
        mPlayerParamSet.pitch = pitch;
    }
    void SetPan(f32 pan) {
        mPlayerParamSet.pan = pan;
    }
    void SetSurroundPan(f32 surroundPan) {
        mPlayerParamSet.surroundPan = surroundPan;
    }
    void SetLpfFreq(f32 lpfFreq) {
        mPlayerParamSet.lpfFreq = lpfFreq;
    }
    void SetRemoteFilter(int filter);
    void SetOutputLine(int lineFlag) {
        mPlayerParamSet.outputLineFlag = lineFlag;
    }
    void SetMainOutVolume(f32 volume) {
        mPlayerParamSet.mainOutVolume = volume;
    }
    void SetMainSend(f32 send) {
        mPlayerParamSet.mainSend = send;
    }
    void SetPanMode(PanMode panMode) {
        mPlayerParamSet.panMode = panMode;
    }
    void SetPanCurve(PanCurve panCurve) {
        mPlayerParamSet.panCurve = panCurve;
    }
    void SetFxSend(AuxBus bus, f32 send);
    void SetVoiceOutParam(int index, VoiceOutParam const &param) {
        mPlayerParamSet.voiceOutParam[index] = param;
    }
    void SetId(u32 id) {
        mId = id;
    }

  private:
    /* vtable */                    // size 0x04, offset 0x00
    PlayerParamSet mPlayerParamSet; // size 0xc8, offset 0x04
    u32 mId;                        // size 0x04, offset 0xcc
}; // size 0xd0
} // NAMESPACE detail
} // NAMESPACE snd
} // NAMESPACE nw4r

#endif
