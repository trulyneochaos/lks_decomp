// text_802842D0.cpp: native C++ (nw4r::snd::detail::SoundThread::PlayerCallback destructor).

#include <nw4r/types_nw4r.h>
#include <nw4r/ut/ut_LinkList.h>

namespace nw4r { namespace snd { namespace detail {

// Layout as lib/include snd_SoundThread.h, but the destructor is declared
// pure (not inline) so this unit defines it without emitting the vtable.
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

SoundThread::PlayerCallback::~PlayerCallback() {}

}}} // namespace nw4r::snd::detail
