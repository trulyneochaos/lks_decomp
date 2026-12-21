#include "nw4r/snd/SoundStartable.h"

/* Original source:
 * kiwi515/ogws
 * src/nw4r/snd/snd_SoundStartable.cpp
 */

/*******************************************************************************
 * headers
 */

#include "common.h" // u32

#include "nw4r/snd/BasicSound.h"
#include "nw4r/snd/SoundHandle.h"

/*******************************************************************************
 * functions
 */

namespace nw4r { namespace snd {

SoundStartable::StartResult SoundStartable::detail_StartSound(
	SoundHandle *pHandle, const char *label, const StartInfo *pStartInfo)
{
	u32 soundId = detail_ConvertLabelStringToSoundId(label);
	if (soundId == -1)
		return START_ERR_INVALID_LABEL_STRING;

	StartResult result = detail_SetupSound(pHandle, soundId, false, pStartInfo);
	if (result != START_SUCCESS)
		return result;

	pHandle->StartPrepared();
	return START_SUCCESS;
}

}} // namespace nw4r::snd
