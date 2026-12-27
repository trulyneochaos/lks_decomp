// snd_Voice.cpp: nw4r::snd::detail::Voice.

#include <nw4r/snd/snd_Voice.h>
#include <nw4r/snd/snd_AxVoice.h>

extern "C" void fn_80275494(void*);

namespace nw4r {
namespace snd {
namespace detail {

#pragma use_lmw_stmw on
#pragma optimize_for_size on
// nw4r::snd::detail::Voice::ResetDelta()
void Voice::ResetDelta() {
    int rowOffset;
    char* cell;
    int i;
    int j;
    for (i = 0, rowOffset = 0; i < mVoiceOutCount; rowOffset += 4, i++) {
        for (cell = (char*)this + rowOffset, j = 0; j < mChannelCount;
             cell += 0x10, j++) {
            void** p = (void**)(cell + 0xc);
            if (p[0] != 0) {
                fn_80275494(p[0]);
            }
        }
    }
}

} // namespace detail
} // namespace snd
} // namespace nw4r
