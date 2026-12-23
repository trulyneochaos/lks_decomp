// text_8015FAF0.cpp: the out-of-line nw4r::ut::detail::AutoLock<OSMutex>
// destructor that this game file emitted; every AutoLock<OSMutex> user in the
// game resolves to this one copy.
//
// It is written as an explicit specialization with an out-of-line destructor
// (same members and bodies as the ut_lock.h template) because MWCC does not
// emit the inline template destructor on its own here.

#include <nw4r/ut/ut_lock.h>

namespace nw4r {
namespace ut {
namespace detail {

template <> class AutoLock<OSMutex> : private NonCopyable {
public:
    explicit AutoLock(OSMutex& rLockObj) : mLockObj(rLockObj) {
        Lock(mLockObj);
    }
    ~AutoLock();

private:
    OSMutex& mLockObj; // at 0x0
};

AutoLock<OSMutex>::~AutoLock() {
    Unlock(mLockObj);
}

} // namespace detail
} // namespace ut
} // namespace nw4r
