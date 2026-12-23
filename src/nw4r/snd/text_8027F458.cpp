// text_8027F458.cpp: native C++ (nw4r::snd::FxBase destructor).

#include <nw4r/snd/snd_global.h>

namespace nw4r { namespace ut {

struct LinkListNode {
    LinkListNode* mNext;
    LinkListNode* mPrev;
};

}} // namespace nw4r::ut

namespace nw4r { namespace snd {

// The destructor is pure so StartUp() is the key function: this unit must not
// emit FxBase's vtable/RTTI, which the retail link stripped.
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

FxBase::~FxBase() {}

}} // namespace nw4r::snd
