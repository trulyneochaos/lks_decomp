// text_80284250.cpp: native C++ (nw4r::snd::detail::DisposeCallback destructor).

#include <nw4r/types_nw4r.h>
#include <nw4r/ut/ut_LinkList.h>

namespace nw4r { namespace snd { namespace detail {

// Layout as lib/include snd_DisposeCallback.h, but the destructor is declared
// pure (not inline) so this unit defines it without emitting the vtable.
class DisposeCallback {
public:
    ut::LinkListNode mDisposeLink; // at 0x0

    virtual ~DisposeCallback() = 0;
    virtual void InvalidateData(const void* pStart, const void* pEnd) = 0;
    virtual void InvalidateWaveData(const void* pStart, const void* pEnd) = 0;
};

DisposeCallback::~DisposeCallback() {}

}}} // namespace nw4r::snd::detail
