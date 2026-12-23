// text_80279B3C.cpp: native C++ (nw4r::snd::detail::BasicPlayer destructor).

#include <nw4r/types_nw4r.h>

namespace nw4r { namespace snd { namespace detail {

// Local declaration: lib/include snd_BasicPlayer.h is another nw4r revision
// (0xA4 bytes there, 0xD0 here). The destructor is declared pure (not inline)
// so this unit defines it without emitting the vtable.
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
};

BasicPlayer::~BasicPlayer() {}

}}} // namespace nw4r::snd::detail
