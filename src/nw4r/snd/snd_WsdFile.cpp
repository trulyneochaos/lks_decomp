#include "nw4r/snd/WsdFile.h"

/* Original source:
 * kiwi515/ogws
 * src/nw4r/snd/snd_WsdFile.cpp
 */

/*******************************************************************************
 * headers
 */

#include "common.h" // nullptr

#include "nw4r/snd/Util.h" // Util::GetDataRefAddress0
#include "nw4r/snd/WaveFile.h"
#include "nw4r/snd/WaveArchive.h" // WaveArchiveReader

#include "nw4r/ut/ut_binaryFileFormat.h" // ut::BinaryFileHeader
#include "nw4r/ut/ut_algorithm.h" // ut::AddOffsetToPtr

#include "nw4r/NW4RAssert.hpp"

/*******************************************************************************
 * functions
 */

namespace nw4r { namespace snd { namespace detail {

bool WsdFileReader::ReadWaveInfo(int waveIndex, WaveInfo *waveData,
                                 void const *waveDataAddress) const
{
	if (!mWaveBlock)
	{
		WaveArchiveReader waveArchiveReader(waveDataAddress);

		WaveFile::FileHeader const *fileHeader =
			waveArchiveReader.GetWaveFile(waveIndex);
		if (!fileHeader)
			return false;

		WaveFileReader waveFileReader(fileHeader);
		return waveFileReader.ReadWaveInfo(waveData);
	}
	else
	{
		WaveFile::WaveInfo const *waveInfo;

		if (mHeader->fileHeader.version >= NW4R_FILE_VERSION(1, 1))
		{
			if (waveIndex >= mWaveBlock->waveCount)
				return false;

			waveInfo =
				static_cast<WaveFile::WaveInfo const *>(ut::AddOffsetToPtr(
					mWaveBlock, mWaveBlock->offsetTable[waveIndex]));
		}
		else
		{
			WsdFile::WaveBlockOld const *waveBlockOld =
				reinterpret_cast<WsdFile::WaveBlockOld const *>(mWaveBlock);

			waveInfo =
				static_cast<WaveFile::WaveInfo const *>(ut::AddOffsetToPtr(
					waveBlockOld, waveBlockOld->offsetTable[waveIndex]));
		}

		WaveFileReader waveFileReader(waveInfo);
		return waveFileReader.ReadWaveInfo(waveData, waveDataAddress);
	}
}

}}} // namespace nw4r::snd::detail
