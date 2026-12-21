#include "nw4r/snd/AxVoice.h"

/* Original source:
 * kiwi515/ogws
 * src/nw4r/snd/snd_AxVoice.cpp
 */

/*******************************************************************************
 * headers
 */

#include <cstdarg>
#include <cstring>

#include "common.h"

#include "nw4r/snd/adpcm.h" // DecodeDspAdpcm
#include "nw4r/snd/AxManager.h"
#include "nw4r/snd/AxVoiceManager.h"
#include "nw4r/snd/BiquadFilterCallback.h"
#include "nw4r/snd/global.h"
#include "nw4r/snd/Util.h" // Util::GetRemoteFilterCoefs

#include "nw4r/ut/ut_algorithm.h"
#include "nw4r/ut/ut_lock.h" // ut::AutoInterruptLock

#include <revolution/AX/AX.h>
#include <revolution/AX/AXCL.h>
#include <revolution/AX/AXVPB.h>
#include <revolution/OS/OSAddress.h>

#include "nw4r/NW4RAssert.hpp"

/*******************************************************************************
 * local function declarations
 */

namespace nw4r { namespace snd { namespace detail
{
	inline int CalcAxvpbDelta(u16 initValue, u16 targetValue)
	{
		if (initValue == targetValue)
			return 0;

		return (targetValue - initValue) / AX_SAMPLES_PER_FRAME;
	}
}}} // namespace nw4r::snd::detail

/*******************************************************************************
 * functions
 */

namespace nw4r { namespace snd { namespace detail {

bool AxVoice::IsNeedNextUpdate(MixParam const &param) const
{
	if (mMixPrev.vL != param.vL)
		return true;

	if (mMixPrev.vR != param.vR)
		return true;

	if (mMixPrev.vS != param.vS)
		return true;

	if (mMixPrev.vAuxAL != param.vAuxAL)
		return true;

	if (mMixPrev.vAuxAR != param.vAuxAR)
		return true;

	if (mMixPrev.vAuxAS != param.vAuxAS)
		return true;

	if (mMixPrev.vAuxBL != param.vAuxBL)
		return true;

	if (mMixPrev.vAuxBR != param.vAuxBR)
		return true;

	if (mMixPrev.vAuxBS != param.vAuxBS)
		return true;

	if (mMixPrev.vAuxCL != param.vAuxCL)
		return true;

	if (mMixPrev.vAuxCR != param.vAuxCR)
		return true;

	if (mMixPrev.vAuxCS != param.vAuxCS)
		return true;

	return false;
}

}}} // namespace nw4r::snd::detail
