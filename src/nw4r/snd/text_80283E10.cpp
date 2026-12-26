// snd_SeqFile.cpp: nw4r::snd::detail::SeqFileReader.

#include <nw4r/snd/snd_SeqFile.h>

#include <nw4r/ut/ut_algorithm.h>

#include <cstring>

namespace nw4r {
namespace db {
void Panic(const char* pFile, int line, const char* pFmt, ...);
} // namespace db
} // namespace nw4r

#define NW4R_SND_SEQFILE_ASSERTMSG(line, exp, msg)                             \
    ((exp) ? (void)0 : nw4r::db::Panic("snd_SeqFile.cpp", line, msg))
#define NW4R_SND_SEQFILE_ASSERT(line, exp)                                     \
    NW4R_SND_SEQFILE_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_SEQFILE_NULL_ASSERT(line, p)                                  \
    NW4R_SND_SEQFILE_ASSERTMSG(line, (p) != NULL,                              \
                               "NW4R:Pointer must not be NULL (" #p ")")

namespace nw4r {
namespace snd {
namespace detail {

bool SeqFileReader::IsValidFileHeader(const void* seqData) {
    const ut::BinaryFileHeader* pFileHeader =
        static_cast<const ut::BinaryFileHeader*>(seqData);

    NW4R_SND_SEQFILE_ASSERTMSG(
        43, pFileHeader->signature == SeqFile::SIGNATURE_FILE,
        "invalid file signature. seq data is not available.");
    if (pFileHeader->signature != SeqFile::SIGNATURE_FILE) {
        return false;
    }

    NW4R_SND_SEQFILE_ASSERTMSG(
        51, pFileHeader->version >= SUPPORTED_FILE_VERSION,
        "seq file is not supported version.\n"
        "  please reconvert file using new version tools.\n");
    u16 version = pFileHeader->version;
    if (version < SUPPORTED_FILE_VERSION) {
        return false;
    }

    NW4R_SND_SEQFILE_ASSERTMSG(
        59, version <= SUPPORTED_FILE_VERSION,
        "seq file is not supported version.\n"
        "  please reconvert file using new version tools.\n");
    return version <= SUPPORTED_FILE_VERSION;
}

SeqFileReader::SeqFileReader(const void* seqData)
    : mHeader(NULL), mDataBlock(NULL) {
    NW4R_SND_SEQFILE_NULL_ASSERT(78, seqData);

    if (!IsValidFileHeader(seqData)) {
        return;
    }

    mHeader = static_cast<const SeqFile::Header*>(seqData);
    mDataBlock = static_cast<const SeqFile::DataBlock*>(
        ut::AddOffsetToPtr(mHeader, mHeader->dataBlockOffset));

    NW4R_SND_SEQFILE_ASSERT(
        87, mDataBlock->blockHeader.kind == SeqFile::SIGNATURE_DATA_BLOCK);
}

const void* SeqFileReader::GetBaseAddress() const {
    NW4R_SND_SEQFILE_NULL_ASSERT(101, mHeader);
    return ut::AddOffsetToPtr(mDataBlock, mDataBlock->baseOffset);
}

bool SeqFileReader::ReadOffsetByLabel(const char* labelName,
                                      u32* offsetPtr) const {
    NW4R_SND_SEQFILE_NULL_ASSERT(117, offsetPtr);

    const SeqFile::LabelBlock* labelBlock =
        reinterpret_cast<const SeqFile::LabelBlock*>(
            ut::AddOffsetToPtr(mHeader, mHeader->labelBlockOffset));
    if (labelBlock == NULL) {
        return false;
    }

    u32 labelNameLen = std::strlen(labelName);

    for (u32 i = 0; i < labelBlock->labelInfoTable.count; i++) {
        const SeqFile::LabelInfo* labelInfo =
            reinterpret_cast<const SeqFile::LabelInfo*>(
                reinterpret_cast<const u8*>(&labelBlock->labelInfoTable) +
                labelBlock->labelInfoTable.items[i]);

        NW4R_SND_SEQFILE_NULL_ASSERT(133, labelInfo);

        if (labelNameLen == labelInfo->nameLen &&
            std::strncmp(labelName, labelInfo->name, labelNameLen) == 0) {
            *offsetPtr = labelInfo->offset;
            return true;
        }
    }

    return false;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
