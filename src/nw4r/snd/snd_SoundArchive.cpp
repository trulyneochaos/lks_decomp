#include <nw4r/snd/snd_SoundArchive.h>

#include <string.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_SoundArchiveFile.h>

#define NW4R_SND_SOUNDARCHIVE_ASSERT(line, exp)                                \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_SoundArchive.cpp", line,                     \
                             "NW4R:Failed assertion " #exp))
#define NW4R_SND_SOUNDARCHIVE_NULL_ASSERT(line, p)                             \
    ((p) != NULL ? (void)0                                                     \
                 : nw4r::db::Panic("snd_SoundArchive.cpp", line,               \
                                   "NW4R:Pointer must not be NULL (" #p ")"))
#define NW4R_SND_SOUNDARCHIVE_WARNMSG(line, ...)                               \
    nw4r::db::Warning("snd_SoundArchive.cpp", line, __VA_ARGS__)

namespace nw4r {
namespace snd {

SoundArchive::SoundArchive() : mFileReader(NULL) {
    mExtFileRoot[0] = '/';
    mExtFileRoot[1] = '\0';
}

SoundArchive::~SoundArchive() {}

bool SoundArchive::IsAvailable() const {
    if (mFileReader == NULL) {
        return false;
    }

    return true;
}

void SoundArchive::Setup(detail::SoundArchiveFileReader* fileReader) {
    NW4R_SND_SOUNDARCHIVE_NULL_ASSERT(70, fileReader);

    mFileReader = fileReader;
}

void SoundArchive::Shutdown() {
    mFileReader = NULL;

    mExtFileRoot[0] = '/';
    mExtFileRoot[1] = '\0';
}

u32 SoundArchive::GetSoundCount() const {
    return mFileReader->GetSoundCount();
}

u32 SoundArchive::GetPlayerCount() const {
    return mFileReader->GetPlayerCount();
}

u32 SoundArchive::GetGroupCount() const {
    return mFileReader->GetGroupCount();
}

const char* SoundArchive::GetPlayerLabelString(u32 id) const {
    return mFileReader->GetPlayerLabelString(id);
}

u32 SoundArchive::ConvertLabelStringToSoundId(const char* pLabel) const {
    return mFileReader->ConvertLabelStringToSoundId(pLabel);
}

u32 SoundArchive::GetSoundUserParam(u32 id) const {
    return mFileReader->GetSoundUserParam(id);
}

SoundArchive::SoundType SoundArchive::GetSoundType(u32 soundId) const {
    return mFileReader->GetSoundType(soundId);
}

bool SoundArchive::ReadSoundInfo(u32 soundId, SoundInfo* info) const {
    return mFileReader->ReadSoundInfo(soundId, info);
}

bool SoundArchive::detail_ReadSeqSoundInfo(u32 soundId,
                                           SeqSoundInfo* info) const {
    return mFileReader->ReadSeqSoundInfo(soundId, info);
}

bool SoundArchive::detail_ReadStrmSoundInfo(u32 soundId,
                                            StrmSoundInfo* info) const {
    return mFileReader->ReadStrmSoundInfo(soundId, info);
}

bool SoundArchive::detail_ReadWaveSoundInfo(u32 soundId,
                                            WaveSoundInfo* info) const {
    return mFileReader->ReadWaveSoundInfo(soundId, info);
}

bool SoundArchive::ReadPlayerInfo(u32 playerId, PlayerInfo* info) const {
    return mFileReader->ReadPlayerInfo(playerId, info);
}

bool SoundArchive::ReadSoundArchivePlayerInfo(
    SoundArchivePlayerInfo* info) const {
    return mFileReader->ReadSoundArchivePlayerInfo(info);
}

bool SoundArchive::detail_ReadSound3DParam(u32 soundId,
                                           Sound3DParam* param) const {
    return mFileReader->ReadSound3DParam(soundId, param);
}

bool SoundArchive::detail_ReadBankInfo(u32 bankId, BankInfo* info) const {
    return mFileReader->ReadBankInfo(bankId, info);
}

bool SoundArchive::detail_ReadGroupInfo(u32 groupId, GroupInfo* info) const {
    return mFileReader->ReadGroupInfo(groupId, info);
}

bool SoundArchive::detail_ReadGroupItemInfo(u32 groupId, u32 index,
                                            GroupItemInfo* info) const {
    return mFileReader->ReadGroupItemInfo(groupId, index, info);
}

bool SoundArchive::detail_ReadFileInfo(u32 fileId, FileInfo* info) const {
    return mFileReader->ReadFileInfo(fileId, info);
}

bool SoundArchive::detail_ReadFilePos(u32 fileId, u32 index,
                                      FilePos* info) const {
    return mFileReader->ReadFilePos(fileId, index, info);
}

ut::FileStream* SoundArchive::detail_OpenFileStream(u32 fileId, void* buffer,
                                                    int size) const {
    FileInfo fileInfo;
    if (!detail_ReadFileInfo(fileId, &fileInfo)) {
        return NULL;
    }

    if (fileInfo.extFilePath != NULL) {
        return OpenExtStreamImpl(buffer, size, fileInfo.extFilePath, 0,
                                 fileInfo.fileSize);
    }

    FilePos filePos;
    if (!detail_ReadFilePos(fileId, 0, &filePos)) {
        return NULL;
    }

    GroupInfo groupInfo;
    if (!detail_ReadGroupInfo(filePos.groupId, &groupInfo)) {
        return NULL;
    }

    GroupItemInfo itemInfo;
    if (!detail_ReadGroupItemInfo(filePos.groupId, filePos.index,
                                  &itemInfo)) {
        return NULL;
    }

    u32 itemOffset = groupInfo.offset + itemInfo.offset;
    u32 itemSize = itemInfo.size;

    if (groupInfo.extFilePath != NULL) {
        return OpenExtStreamImpl(buffer, size, groupInfo.extFilePath,
                                 itemOffset, itemSize);
    }

    return OpenStream(buffer, size, itemOffset, itemSize);
}

ut::FileStream* SoundArchive::detail_OpenGroupStream(u32 id, void* pBuffer,
                                                     int bufferSize) const {
    GroupInfo groupInfo;
    if (!detail_ReadGroupInfo(id, &groupInfo)) {
        return NULL;
    }

    if (groupInfo.extFilePath != NULL) {
        return OpenExtStreamImpl(pBuffer, bufferSize, groupInfo.extFilePath,
                                 groupInfo.offset, groupInfo.size);
    }

    return OpenStream(pBuffer, bufferSize, groupInfo.offset, groupInfo.size);
}

ut::FileStream*
SoundArchive::detail_OpenGroupWaveDataStream(u32 id, void* pBuffer,
                                             int bufferSize) const {
    GroupInfo groupInfo;
    if (!detail_ReadGroupInfo(id, &groupInfo)) {
        return NULL;
    }

    if (groupInfo.extFilePath != NULL) {
        return OpenExtStreamImpl(pBuffer, bufferSize, groupInfo.extFilePath,
                                 groupInfo.waveDataOffset,
                                 groupInfo.waveDataSize);
    }

    return OpenStream(pBuffer, bufferSize, groupInfo.waveDataOffset,
                      groupInfo.waveDataSize);
}

ut::FileStream* SoundArchive::OpenExtStreamImpl(void* buffer, int size,
                                                const char* extFilePath,
                                                u32 begin, u32 length) const {
    char pathBuffer[FILE_PATH_MAX];
    const char* fullPath;

    if (extFilePath[0] == '/') {
        fullPath = extFilePath;
    } else {
        u32 fileLen = strlen(extFilePath);
        u32 dirLen = strlen(mExtFileRoot);

        if (fileLen + dirLen >= FILE_PATH_MAX) {
            NW4R_SND_SOUNDARCHIVE_WARNMSG(349, "Too long file path \"%s/%s\"",
                                          mExtFileRoot, extFilePath);
            return NULL;
        }

        strncpy(pathBuffer, mExtFileRoot, dirLen + 1);
        strncat(pathBuffer, extFilePath, fileLen + 1);

        fullPath = pathBuffer;
    }

    return OpenExtStream(buffer, size, fullPath, begin, length);
}

void SoundArchive::SetExternalFileRoot(const char* pExtFileRoot) {
    u32 len = strlen(pExtFileRoot);
    u32 nullPos = len;

    if (pExtFileRoot[len - 1] != '/') {
        mExtFileRoot[len] = '/';
        nullPos++;
    }

    NW4R_SND_SOUNDARCHIVE_ASSERT(371, nullPos < FILE_PATH_MAX);
    mExtFileRoot[nullPos] = '\0';

    strncpy(mExtFileRoot, pExtFileRoot, len);
}

} // namespace snd
} // namespace nw4r
