#include <nw4r/snd/snd_WaveFile.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_AxVoice.h>
#include <nw4r/ut/ut_algorithm.h>

#define NW4R_SND_WAVEFILE_ASSERTMSG(line, exp, msg)                                     \
    ((exp) ? (void)0 : nw4r::db::Panic("snd_WaveFile.cpp", line, msg))
#define NW4R_SND_WAVEFILE_ASSERT(line, exp)                                             \
    NW4R_SND_WAVEFILE_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_WAVEFILE_NULL_ASSERT(line, p)                                          \
    NW4R_SND_WAVEFILE_ASSERTMSG(line, (p) != NULL, "NW4R:Pointer must not be NULL (" #p ")")
#define NW4R_SND_WAVEFILE_PANIC(line, ...) nw4r::db::Panic("snd_WaveFile.cpp", line, __VA_ARGS__)
#define NW4R_SND_WAVEFILE_MINMAX_ASSERT(line, exp, min, max)                            \
    ((exp) >= (min) && (exp) <= (max)                                          \
         ? (void)0                                                             \
         : nw4r::db::Panic("snd_WaveFile.cpp", line,                                        \
                           #exp " is out of bounds(%d)\n%d <= " #exp          \
                                " <= %d not satisfied.",                       \
                           (exp), (min), (max)))

namespace nw4r {
namespace snd {
namespace detail {


WaveFileReader::WaveFileReader(WaveFile::FileHeader const *waveFileHeader) :
	mWaveInfo	(NULL)
{
	NW4R_SND_WAVEFILE_ASSERT(42, waveFileHeader->fileHeader.signature
	                        == WaveFile::SIGNATURE_FILE);

	WaveFile::InfoBlock const *infoBlock =
		static_cast<WaveFile::InfoBlock const *>(ut::AddOffsetToPtr(
			waveFileHeader, waveFileHeader->infoChunkOffset));

	if (!infoBlock)
		return;

	NW4R_SND_WAVEFILE_ASSERT(48, infoBlock->blockHeader.kind
	                        == WaveFile::SIGNATURE_INFO_BLOCK);

	mWaveInfo = &infoBlock->waveInfo;
}

WaveFileReader::WaveFileReader(WaveFile::WaveInfo const *waveInfo) :
	mWaveInfo	(waveInfo)
{
}

bool WaveFileReader::ReadWaveInfo(WaveInfo *waveData,
                                  void const *waveDataOffsetOrigin) const
{
	NW4R_SND_WAVEFILE_NULL_ASSERT(79, mWaveInfo);

	SampleFormat sampleFormat =
		GetSampleFormatFromWaveFileFormat(mWaveInfo->format);

	waveData->sampleFormat = sampleFormat;
	waveData->numChannels = mWaveInfo->numChannels;
	waveData->sampleRate =
		(mWaveInfo->sampleRate24 << 16) + mWaveInfo->sampleRate;
	waveData->loopFlag = mWaveInfo->loopFlag;
	waveData->loopStart = AxVoice::GetSampleByDspAddress(
		NULL, mWaveInfo->loopStart, sampleFormat);
	waveData->loopEnd = AxVoice::GetSampleByDspAddress(
		NULL, mWaveInfo->loopEnd, sampleFormat) + 1;

	u32 const *channelInfoOffset = static_cast<u32 const *>(
		ut::AddOffsetToPtr(mWaveInfo, mWaveInfo->channelInfoTableOffset));

	for (int channelIndex = 0; channelIndex < mWaveInfo->numChannels;
	     channelIndex++)
	{
		if (channelIndex >= Channel::CHANNEL_MAX)
			continue;

		ChannelParam &channelParam = waveData->channelParam[channelIndex];

		WaveFile::WaveChannelInfo const *waveChannelInfo =
			static_cast<WaveFile::WaveChannelInfo const *>(
				ut::AddOffsetToPtr(mWaveInfo, channelInfoOffset[channelIndex]));

		if (waveChannelInfo->adpcmOffset)
		{
			WaveFile::AdpcmParamSet const *adpcmParamSet =
				static_cast<WaveFile::AdpcmParamSet const *>(ut::AddOffsetToPtr(
					mWaveInfo, waveChannelInfo->adpcmOffset));

			channelParam.adpcmParam		= adpcmParamSet->adpcmParam;
			channelParam.adpcmLoopParam	= adpcmParamSet->adpcmLoopParam;
		}

		channelParam.dataAddr = const_cast<void *>(
			GetWaveDataAddress(waveChannelInfo, waveDataOffsetOrigin));
	}

	return true;
}

void const *WaveFileReader::GetWaveDataAddress(
	WaveFile::WaveChannelInfo const *waveChannelInfo,
	void const *waveDataOffsetOrigin) const
{
	NW4R_SND_WAVEFILE_NULL_ASSERT(128, mWaveInfo);
	NW4R_SND_WAVEFILE_NULL_ASSERT(129, waveChannelInfo);

	void const *waveDataAddress = NULL;
	bool offsetIsDataBlock = waveDataOffsetOrigin == NULL;

	if (!waveDataOffsetOrigin)
		waveDataOffsetOrigin = mWaveInfo;

	// TODO: InstInfo::WaveDataLocation::WaveDataLocationType?
	switch (mWaveInfo->dataLocationType)
	{
	case 0:
		waveDataAddress =
			ut::AddOffsetToPtr(waveDataOffsetOrigin, mWaveInfo->dataLocation);

		// TODO: sizeof(InstInfo::WaveDataLocation)?
		if (offsetIsDataBlock)
			waveDataAddress = ut::AddOffsetToPtr(waveDataAddress, 8);

		break;

	case 1:
		waveDataAddress =
			reinterpret_cast<void const *>(mWaveInfo->dataLocation);
		break;

	default:
		return NULL;
	}

	waveDataAddress = ut::AddOffsetToPtr(
		waveDataAddress, waveChannelInfo->channelDataOffset);

	return waveDataAddress;
}

SampleFormat WaveFileReader::GetSampleFormatFromWaveFileFormat(u8 format)
{
	switch (format)
	{
	case 2:
		return SAMPLE_FORMAT_DSP_ADPCM;

	case 1:
		return SAMPLE_FORMAT_PCM_S16;

	case 0:
		return SAMPLE_FORMAT_PCM_S8;

	default:
		NW4R_SND_WAVEFILE_PANIC(167, "Unknown wave data format %d", format);
		return SAMPLE_FORMAT_DSP_ADPCM;
	}
}

} // namespace detail
} // namespace snd
} // namespace nw4r
