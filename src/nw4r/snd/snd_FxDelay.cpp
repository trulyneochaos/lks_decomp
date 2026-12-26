// snd_FxDelay.cpp: native C++ (nw4r::snd::FxDelay).

#include <nw4r/snd/snd_global.h>

#include <revolution/AXFX.h>

extern "C" {
extern const float lbl_8055CF48;
extern const float lbl_8055CF4C;
extern const float lbl_8055CF50;
}

namespace nw4r { namespace ut {

struct LinkListNode {
    LinkListNode* mNext;
    LinkListNode* mPrev;

    LinkListNode() : mNext(0), mPrev(0) {}
};

}} // namespace nw4r::ut

namespace nw4r { namespace snd {

namespace detail {
struct AxfxImpl {
    void* mHeap;
    u32 mAllocCount;

    AxfxImpl() : mHeap(0), mAllocCount(0) {}

    bool CreateHeap(void* pBuffer, u32 size);
    void DestroyHeap();
};
} // namespace detail

class FxBase {
public:
    virtual ~FxBase() = 0;
    virtual bool StartUp();
    virtual void Shutdown();
    virtual void UpdateBuffer(int channels, void** ppBuffer, u32 size,
                              SampleFormat format, f32 sampleRate,
                              OutputMode mode);
    virtual void OnChangeOutputMode();

    ut::LinkListNode mFxLink;
};

class FxDelay : public FxBase {
public:
    struct DelayParam {
        f32 delay;
        f32 feedback;
        f32 outGain;
        f32 maxDelay;
        f32 lpf;
    };

    FxDelay();

    virtual ~FxDelay();
    virtual bool StartUp();
    virtual void Shutdown();
    virtual void UpdateBuffer(int channels, void** ppBuffer, u32 size,
                              SampleFormat format, f32 sampleRate,
                              OutputMode mode);
    virtual bool AssignWorkBuffer(void* pBuffer, u32 size);
    virtual void ReleaseWorkBuffer();

    u32 GetRequiredMemSize();
    bool SetParam(const DelayParam& rParam);

private:
    bool mIsActive;
    detail::AxfxImpl mImpl;
    DelayParam mParam;
    AXFX_DELAY mAxfxParam;
};

FxDelay::FxDelay() : mIsActive(false) {
    mParam.delay = lbl_8055CF48;
    mParam.feedback = lbl_8055CF4C;
    mParam.outGain = lbl_8055CF50;
    mParam.maxDelay = lbl_8055CF48;
    mParam.lpf = lbl_8055CF50;

    DelayParam param;
    param.delay = lbl_8055CF48;
    param.feedback = lbl_8055CF4C;
    param.outGain = lbl_8055CF50;
    param.maxDelay = lbl_8055CF48;
    param.lpf = lbl_8055CF50;

    SetParam(param);
}

u32 FxDelay::GetRequiredMemSize() {
    return (AXFXDelayExpGetMemSize(reinterpret_cast<AXFX_DELAY_EXP*>(&mAxfxParam)) + 0x87) & ~0x1f;
}

bool FxDelay::AssignWorkBuffer(void* pBuffer, u32 size) {
    return mImpl.CreateHeap(pBuffer, size);
}

void FxDelay::ReleaseWorkBuffer() {
    mImpl.DestroyHeap();
}

}} // namespace nw4r::snd
