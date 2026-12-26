#include <nw4r/snd/snd_BankFile.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_WaveArchive.h>
#include <nw4r/snd/snd_WaveFile.h>
#include <nw4r/ut/ut_algorithm.h>

#define NW4R_SND_BANKFILE_ASSERTMSG(line, exp, msg)                            \
    ((exp) ? (void)0 : nw4r::db::Panic("snd_BankFile.cpp", line, msg))
#define NW4R_SND_BANKFILE_ASSERT(line, exp)                                    \
    NW4R_SND_BANKFILE_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_BANKFILE_NULL_ASSERT(line, p)                                 \
    NW4R_SND_BANKFILE_ASSERTMSG(line, (p) != NULL,                             \
                                "NW4R:Pointer must not be NULL (" #p ")")
#define NW4R_SND_BANKFILE_PANIC(line, ...)                                     \
    nw4r::db::Panic("snd_BankFile.cpp", line, __VA_ARGS__)

namespace nw4r {
namespace snd {
namespace detail {

namespace {

inline byte_t ReadByte(const void* address) {
    return *static_cast<const byte_t*>(address);
}

} // namespace

bool BankFileReader::IsValidFileHeader(const void* bankData) {
    const ut::BinaryFileHeader* fileHeader =
        static_cast<const ut::BinaryFileHeader*>(bankData);

    NW4R_SND_BANKFILE_ASSERTMSG(
        59, fileHeader->signature == BankFile::SIGNATURE_FILE,
        "invalid file signature. bank data is not available.");
    if (fileHeader->signature != BankFile::SIGNATURE_FILE) {
        return false;
    }

    NW4R_SND_BANKFILE_ASSERTMSG(
        67, fileHeader->version >= NW4R_FILE_VERSION(1, 0),
        "bank file is not supported version.\n  please reconvert file using "
        "new version tools.\n");
    if (fileHeader->version < NW4R_FILE_VERSION(1, 0)) {
        return false;
    }

    NW4R_SND_BANKFILE_ASSERTMSG(
        73, fileHeader->version <= SUPPORTED_FILE_VERSION,
        "bank file is not supported version.\n  please reconvert file using "
        "new version tools.\n");
    if (fileHeader->version > SUPPORTED_FILE_VERSION) {
        return false;
    }

    return true;
}

BankFileReader::BankFileReader(const void* bankData)
    : mHeader(NULL), mDataBlock(NULL), mWaveBlock(NULL) {
    NW4R_SND_BANKFILE_NULL_ASSERT(93, bankData);

    if (!IsValidFileHeader(bankData)) {
        return;
    }

    mHeader = static_cast<const BankFile::Header*>(bankData);

    if (mHeader->dataBlockOffset != 0) {
        mDataBlock = static_cast<const BankFile::DataBlock*>(
            ut::AddOffsetToPtr(mHeader, mHeader->dataBlockOffset));
        NW4R_SND_BANKFILE_ASSERT(105, mDataBlock->blockHeader.kind ==
                                          BankFile::SIGNATURE_DATA_BLOCK);
    }

    if (mHeader->waveBlockOffset != 0) {
        mWaveBlock = static_cast<const BankFile::WaveBlock*>(
            ut::AddOffsetToPtr(mHeader, mHeader->waveBlockOffset));
        NW4R_SND_BANKFILE_ASSERT(113, mWaveBlock->blockHeader.kind ==
                                          BankFile::SIGNATURE_WAVE_BLOCK);
    }
}

const BankFile::InstParam* BankFileReader::GetInstParam(int prgNo, int key,
                                                        int velocity) const {
    NW4R_SND_BANKFILE_NULL_ASSERT(135, mHeader);

    if (mHeader == NULL) {
        return NULL;
    }

    if (prgNo < 0 || prgNo >= static_cast<int>(mDataBlock->instTable.count)) {
        return NULL;
    }

    const BankFile::DataRegion* ref = &mDataBlock->instTable.items[prgNo];
    if (ref->dataType == 4) {
        return NULL;
    }

    if (ref->dataType != 1) {
        ref = GetReferenceToSubRegion(ref, key);
        if (ref == NULL) {
            return NULL;
        }
    }

    if (ref->dataType == 4) {
        return NULL;
    }

    if (ref->dataType != 1) {
        ref = GetReferenceToSubRegion(ref, velocity);
        if (ref == NULL) {
            return NULL;
        }
    }

    if (ref->dataType != 1) {
        return NULL;
    }

    return Util::GetDataRefAddress1(*ref, &mDataBlock->instTable);
}

bool BankFileReader::ReadInstInfo(InstInfo* instInfo, int prgNo, int key,
                                  int velocity) const {
    NW4R_SND_BANKFILE_NULL_ASSERT(188, instInfo);

    const BankFile::InstParam* instParam = GetInstParam(prgNo, key, velocity);
    if (instParam == NULL) {
        return false;
    }

    if (instParam->waveDataLocationType ==
        InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_INDEX) {
        if (instParam->waveIndex < 0) {
            return false;
        }

        instInfo->waveDataLocation.type =
            InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_INDEX;
        instInfo->waveDataLocation.index = instParam->waveIndex;
    } else if (instParam->waveDataLocationType ==
               InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_ADDRESS) {
        if (instParam->waveInfoAddress == NULL) {
            return false;
        }

        instInfo->waveDataLocation.type =
            InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_ADDRESS;
        instInfo->waveDataLocation.address = instParam->waveInfoAddress;
    } else if (instParam->waveDataLocationType ==
               InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_CALLBACK) {
        if (instParam->waveDataLocationCallback == NULL) {
            return false;
        }

        instInfo->waveDataLocation.type =
            InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_CALLBACK;
        instInfo->waveDataLocation.callback =
            instParam->waveDataLocationCallback;
    } else {
        NW4R_SND_BANKFILE_PANIC(210, "Invalid waveDataLocationType %d",
                                instParam->waveDataLocationType);
        return false;
    }

    instInfo->attack = instParam->attack;
    instInfo->hold = instParam->hold;
    instInfo->decay = instParam->decay;
    instInfo->sustain = instParam->sustain;
    instInfo->release = instParam->release;
    instInfo->originalKey = instParam->originalKey;
    instInfo->pan = instParam->pan;

    if (mHeader->fileHeader.version >= NW4R_FILE_VERSION(1, 1)) {
        instInfo->volume = instParam->volume;
        instInfo->tune = instParam->tune;
    } else {
        instInfo->volume = 127;
        instInfo->tune = 1.0f;
    }

    switch (instParam->noteOffType) {
    case 0:
        instInfo->noteOffType = InstInfo::NOTE_OFF_TYPE_RELEASE;
        break;

    case 1:
        instInfo->noteOffType = InstInfo::NOTE_OFF_TYPE_IGNORE;
        break;

    default:
        NW4R_SND_BANKFILE_PANIC(240, "Invalid noteOffType %d",
                                instParam->noteOffType);
        return false;
    }

    instInfo->alternateAssign = instParam->alternateAssign;
    return true;
}

const BankFile::DataRegion*
BankFileReader::GetReferenceToSubRegion(const BankFile::DataRegion* ref,
                                        int splitKey) const {
    const BankFile::DataRegion* subRef = NULL;

    switch (ref->dataType) {
    case 0:
        break;

    case 1:
        subRef = ref;
        break;

    case 2: {
        const BankFile::RangeTable* table =
            Util::GetDataRefAddress2(*ref, &mDataBlock->instTable);
        if (table == NULL) {
            return NULL;
        }

        int index = 0;
        while (splitKey > ReadByte(table->key + index)) {
            if (++index >= table->tableSize) {
                return NULL;
            }
        }

        const BankFile::DataRegion* refTable =
            static_cast<const BankFile::DataRegion*>(ut::AddOffsetToPtr(
                table, ut::RoundUp(table->tableSize + 1, 4)));
        subRef = &refTable[index];
        break;
    }

    case 3: {
        const BankFile::IndexTable* table =
            Util::GetDataRefAddress3(*ref, &mDataBlock->instTable);
        if (table == NULL) {
            return NULL;
        }

        if (splitKey < table->min || splitKey > table->max) {
            return NULL;
        }

        subRef = reinterpret_cast<const BankFile::DataRegion*>(
            table->ref +
            (splitKey - table->min) * sizeof(BankFile::DataRegion));
        break;
    }
    }

    return subRef;
}

bool BankFileReader::ReadWaveInfo(
    WaveInfo* waveParam, const InstInfo::WaveDataLocation& waveDataLocation,
    const void* waveDataAddress, const WaveInfo** waveInfoAddress) const {
    NW4R_SND_BANKFILE_NULL_ASSERT(331, waveParam);

    if (waveInfoAddress != NULL) {
        *waveInfoAddress = NULL;
    }

    if (mHeader == NULL) {
        return false;
    }

    if (waveDataLocation.type ==
        InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_INDEX) {
        int waveIndex = waveDataLocation.index;

        if (mWaveBlock == NULL) {
            WaveArchiveReader waveArchiveReader(waveDataAddress);
            const WaveFile::FileHeader* fileHeader =
                waveArchiveReader.GetWaveFile(waveIndex);
            if (fileHeader == NULL) {
                return false;
            }

            WaveFileReader waveFileReader(fileHeader);
            return waveFileReader.ReadWaveInfo(waveParam);
        } else if (waveIndex >= mWaveBlock->waveInfoTable.count) {
            return false;
        } else {
            const WaveFile::WaveInfo* waveInfo = Util::GetDataRefAddress0(
                mWaveBlock->waveInfoTable.items[waveIndex],
                &mWaveBlock->waveInfoTable);
            if (waveInfo == NULL) {
                return false;
            }

            WaveFileReader waveFileReader(waveInfo);
            return waveFileReader.ReadWaveInfo(waveParam, waveDataAddress);
        }
    } else if (waveDataLocation.type ==
               InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_ADDRESS) {
        if (waveDataLocation.address == NULL) {
            return false;
        }

        if (waveInfoAddress != NULL) {
            *waveInfoAddress = waveDataLocation.address;
        }

        *waveParam = *waveDataLocation.address;
        return true;
    } else if (waveDataLocation.type ==
               InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_CALLBACK) {
        if (waveDataLocation.callback == NULL) {
            return false;
        }

        WaveInfo* waveInfo = waveDataLocation.callback->at_0x08();
        if (waveInfo == NULL) {
            return false;
        }

        if (waveInfoAddress != NULL) {
            *waveInfoAddress = waveInfo;
        }

        *waveParam = *waveInfo;
        return true;
    } else {
        NW4R_SND_BANKFILE_PANIC(389, "Invalid waveDataLocation.type %d",
                                waveDataLocation.type);
        return false;
    }
}

} // namespace detail
} // namespace snd
} // namespace nw4r
