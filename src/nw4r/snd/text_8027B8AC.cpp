// text_8027B8AC.cpp: native C++ (nw4r::snd::detail::BasicSound destructor).

#include <nw4r/types_nw4r.h>
#include <nw4r/ut/ut_RuntimeTypeInfo.h>

namespace nw4r { namespace snd { namespace detail {

// Local declaration: the lib/include header is another nw4r revision
// (BasicSound is 0x10C there, 0x100 in this game).

class BasicPlayer;

class BasicSound {
public:
    NW4R_UT_RTTI_DECL(BasicSound);

    BasicSound(int priority, int ambientPriority);
    // Pure so Shutdown() is the key function: this unit must not emit
    // BasicSound's vtable/RTTI, which live in snd_BasicSound.cpp.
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

BasicSound::~BasicSound() {}

}}} // namespace nw4r::snd::detail
