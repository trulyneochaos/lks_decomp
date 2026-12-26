#include <nw4r/snd/snd_WaveArchive.h>

#include <nw4r/db_assert.h>
#include <nw4r/ut/ut_algorithm.h>

#define NW4R_SND_WAVEARCHIVE_ASSERTMSG(line, exp, msg)                                     \
    ((exp) ? (void)0 : nw4r::db::Panic("snd_WaveArchive.cpp", line, msg))
#define NW4R_SND_WAVEARCHIVE_ASSERT(line, exp)                                             \
    NW4R_SND_WAVEARCHIVE_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_WAVEARCHIVE_NULL_ASSERT(line, p)                                          \
    NW4R_SND_WAVEARCHIVE_ASSERTMSG(line, (p) != NULL, "NW4R:Pointer must not be NULL (" #p ")")
#define NW4R_SND_WAVEARCHIVE_PANIC(line, ...) nw4r::db::Panic("snd_WaveArchive.cpp", line, __VA_ARGS__)
#define NW4R_SND_WAVEARCHIVE_MINMAX_ASSERT(line, exp, min, max)                            \
    ((exp) >= (min) && (exp) <= (max)                                          \
         ? (void)0                                                             \
         : nw4r::db::Panic("snd_WaveArchive.cpp", line,                                        \
                           #exp " is out of bounds(%d)\n%d <= " #exp          \
                                " <= %d not satisfied.",                       \
                           (exp), (min), (max)))

namespace nw4r {
namespace snd {
namespace detail {


WaveArchiveReader::WaveArchiveReader(void const *waveArc) :
	mTableBlock	(NULL),
	mDataBlock	(NULL)
{
	NW4R_SND_WAVEARCHIVE_NULL_ASSERT(44, waveArc);

	if (!VerifyFileHeader(waveArc))
		return;

	WaveArchive::FileHeader const *fileHeader =
		static_cast<WaveArchive::FileHeader const *>(waveArc);

	WaveArchive::TableBlock const *tableBlock =
		static_cast<WaveArchive::TableBlock const *>(
			ut::AddOffsetToPtr(fileHeader, fileHeader->tableChunkOffset));

	NW4R_SND_WAVEARCHIVE_ASSERT(53, tableBlock->blockHeader.kind
	                        == WaveArchive::SIGNATURE_TABLE_BLOCK);

	WaveArchive::DataBlock const *dataBlock =
		static_cast<WaveArchive::DataBlock const *>(
			ut::AddOffsetToPtr(fileHeader, fileHeader->dataChunkOffset));

	NW4R_SND_WAVEARCHIVE_ASSERT(58, dataBlock->blockHeader.kind
	                        == WaveArchive::SIGNATURE_DATA_BLOCK);

	mTableBlock	= tableBlock;
	mDataBlock	= dataBlock;
}

WaveFile::FileHeader const *WaveArchiveReader::GetWaveFile(int index) const
{
	if (!mTableBlock)
		return NULL;

	if (!mDataBlock)
		return NULL;

	if (index < 0)
		return NULL;

	if (index >= mTableBlock->fileTable.count)
		return NULL;

	Util::DataRef<WaveFile::FileHeader> waveFileRef =
		mTableBlock->fileTable.items[index].waveFileRef;

	WaveFile::FileHeader const *fileHeader =
		Util::GetDataRefAddress0(waveFileRef, mDataBlock);

	return fileHeader;
}

bool WaveArchiveReader::VerifyFileHeader(void const *waveArc)
{
	ut::BinaryFileHeader const *fileHeader =
		static_cast<ut::BinaryFileHeader const *>(waveArc);

	NW4R_SND_WAVEARCHIVE_ASSERTMSG(
		92, fileHeader->signature == WaveArchive::SIGNATURE_FILE,
		"invalid file signature. wave archive is not available.");

	if (fileHeader->signature != WaveArchive::SIGNATURE_FILE)
		return false;

		NW4R_SND_WAVEARCHIVE_MINMAX_ASSERT(96, fileHeader->version,
	                                    SUPPORTED_FILE_VERSION_MIN,
	                                    SUPPORTED_FILE_VERSION_MAX);

	if (fileHeader->version < SUPPORTED_FILE_VERSION_MIN)
		return false;

	if (fileHeader->version > SUPPORTED_FILE_VERSION_MAX)
		return false;

	return true;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
