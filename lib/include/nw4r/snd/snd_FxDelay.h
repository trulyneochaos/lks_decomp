#ifndef NW4R_SND_FX_DELAY_H
#define NW4R_SND_FX_DELAY_H
#include <nw4r/types_nw4r.h>

#include <nw4r/snd/snd_AxfxImpl.h>
#include <nw4r/snd/snd_FxBase.h>

#include <revolution/AXFX.h>

namespace nw4r {
namespace snd {

class FxDelay : public FxBase {
public:
    struct DelayParam {
        f32 delay;    // at 0x0
        f32 feedback; // at 0x4
        f32 outGain;  // at 0x8
        f32 maxDelay; // at 0xC
        f32 lpf;      // at 0x10

        DelayParam()
            : delay(160.0f),
              feedback(0.4f),
              outGain(1.0f),
              maxDelay(160.0f),
              lpf(1.0f) {}
    };

public:
    FxDelay();
    virtual ~FxDelay() {
        Shutdown();
        ReleaseWorkBuffer();
    } // at 0x8
    virtual bool StartUp();  // at 0xC
    virtual void Shutdown(); // at 0x10
    virtual void UpdateBuffer(int numChannels, void** buffer, u32 bufferSize,
                              SampleFormat format, f32 sampleRate,
                              OutputMode mode); // at 0x14
    virtual bool AssignWorkBuffer(void* buffer, u32 size); // at 0x1C
    virtual void ReleaseWorkBuffer();                      // at 0x20
    u32 GetRequiredMemSize();
    bool SetParam(const DelayParam& param);

private:
    bool mActive;              // at 0xC
    detail::AxfxImpl mImpl;    // at 0x10
    DelayParam mParam;         // at 0x18
    AXFX_DELAY_EXP mAxfxParam; // at 0x2C
}; // size 0x84
} // NAMESPACE snd
} // NAMESPACE nw4r

#endif
