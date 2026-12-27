#include <nw4r/snd/snd_StrmSound.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_SoundInstanceManager.h>
#include <nw4r/snd/snd_StrmSoundHandle.h>
#include <nw4r/ut/ut_lock.h>

#define NW4R_SND_STRMSOUND_NULL_ASSERT(line, p)                                \
    ((p) != NULL ? (void)0                                                     \
                 : nw4r::db::Panic("snd_StrmSound.cpp", line,                  \
                                   "NW4R:Pointer must not be NULL (" #p ")"))

namespace nw4r {
namespace snd {
namespace detail {

ut::detail::RuntimeTypeInfo const StrmSound::typeInfo(&BasicSound::typeInfo);

StrmSound::StrmSound(SoundInstanceManager<StrmSound> *manager, int priority,
                     int ambientPriority) :
	BasicSound			(priority, ambientPriority),
	mTempSpecialHandle	(NULL),
	mManager			(manager)
{
}

void StrmSound::InitParam()
{
	BasicSound::InitParam();

	for (int i = 0; i < 8; i++)
	{
		mTrackVolume[i].InitValue(0.0f);
		mTrackVolume[i].SetTarget(1.0f, 1);
	}
}

StrmPlayer::SetupResult StrmSound::Setup(StrmBufferPool *bufferPool,
                                         int allocChannelCount,
                                         u16 allocTrackFlag)
{
	NW4R_SND_STRMSOUND_NULL_ASSERT(90, bufferPool);

	InitParam();

	return mStrmPlayer.Setup(bufferPool, allocChannelCount, allocTrackFlag,
	                         GetVoiceOutCount());
}

bool StrmSound::Prepare(StrmPlayer::StartOffsetType startOffsetType, s32 offset,
                        ut::FileStream *fileStream)
{
	bool result = mStrmPlayer.Prepare(fileStream, startOffsetType, offset);
	if (!result)
	{
		mStrmPlayer.Shutdown();
		return false;
	}

	return true;
}

void StrmSound::UpdateMoveValue()
{
	BasicSound::UpdateMoveValue();

	for (int trackNo = 0; trackNo < 8; trackNo++)
	{
		if (mStrmPlayer.GetPlayerTrack(trackNo))
			mTrackVolume[trackNo].Update();
	}
}

void StrmSound::UpdateParam()
{
	BasicSound::UpdateParam();

	for (int trackNo = 0; trackNo < 8; trackNo++)
	{
		if (mStrmPlayer.GetPlayerTrack(trackNo))
		{
			mStrmPlayer.SetTrackVolume(1 << trackNo,
			                           mTrackVolume[trackNo].GetValue());
		}
	}
}

void StrmSound::SetTrackVolume(u32 trackFlags, f32 volume, int fadeFrames)
{
	ut::AutoInterruptLock lock;
	for (int trackNo = 0; trackNo < 8 && trackFlags != 0; trackNo++, trackFlags >>= 1)
	{
		StrmPlayer::StrmTrack *track = mStrmPlayer.GetPlayerTrack(trackNo);
		if (track != NULL && ((trackFlags & 1) != 0))
		{
			if (volume < 0.0f)
				volume = 0.0f;

			mTrackVolume[trackNo].SetTarget(volume, fadeFrames);
		}
	}
}

void StrmSound::Shutdown()
{
	BasicSound::Shutdown();

	mManager->Free(this);
}

void StrmSound::OnUpdatePlayerPriority()
{
	mManager->UpdatePriority(this, CalcCurrentPlayerPriority());
}

bool StrmSound::IsAttachedTempSpecialHandle()
{
	return mTempSpecialHandle != NULL;
}

void StrmSound::DetachTempSpecialHandle()
{
	mTempSpecialHandle->DetachSound();
}

} // namespace detail
} // namespace snd
} // namespace nw4r
