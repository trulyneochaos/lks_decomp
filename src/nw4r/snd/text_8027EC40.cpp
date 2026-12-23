#include <nw4r/snd.h>

#include <revolution/MEM.h>

namespace nw4r {
namespace snd {
namespace detail {

FrameHeap::~FrameHeap() {
    if (IsValid()) {
        Destroy();
    }
}

} // namespace detail
} // namespace snd
} // namespace nw4r
