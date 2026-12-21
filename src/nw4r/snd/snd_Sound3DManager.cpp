#include "nw4r/snd/Sound3DManager.h"

#include "nw4r/snd/AxManager.h"
#include "nw4r/snd/Sound3DEngine.h"
#include "nw4r/snd/Sound3DListener.h"
#include "nw4r/snd/SoundHandle.h"

#include "nw4r/math.h"

#include <cmath>

namespace nw4r {
namespace snd {

void Sound3DManager::detail_UpdateAmbientParam(
    const void *param, u32 unused1, int unused2, SoundAmbientParam *ambientParam
) {
    const Sound3DParam *p = static_cast<const Sound3DParam *>(param);
    if (mpEngine != NULL) {
        mpEngine->UpdateAmbientParam(this, p, unused1, unused2, ambientParam);
    }
}

int Sound3DManager::detail_GetAmbientPriority(const void *param, u32 arg) {
    int result = 0;
    if (mpEngine != NULL) {
        const Sound3DParam *p = static_cast<const Sound3DParam *>(param);
        result = mpEngine->GetAmbientPriority(this, p, arg);
    }
    return result;
}

int Sound3DManager::detail_GetRequiredVoiceOutCount(const void *param, u32 arg) {
    int result = 1;
    if (mpEngine != NULL) {
        const Sound3DParam *p = static_cast<const Sound3DParam *>(param);
        result = mpEngine->GetRequiredVoiceOutCount(this, p, arg);
    }
    return result;
}

} // namespace snd
} // namespace nw4r
