#include <nw4r/snd/snd_SeqSound.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_PlayerHeap.h>
#include <nw4r/snd/snd_SeqFile.h>
#include <nw4r/snd/snd_SeqSoundHandle.h>
#include <nw4r/snd/snd_SeqTrack.h>
#include <nw4r/snd/snd_SoundInstanceManager.h>
#include <nw4r/snd/snd_TaskManager.h>
#include <nw4r/ut/ut_FileStream.h>
#include <revolution/DVD.h>

#define NW4R_SND_SEQSOUND_ASSERTMSG(line, exp, ...)                            \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_SeqSound.cpp", line, __VA_ARGS__))
#define NW4R_SND_SEQSOUND_ASSERT(line, exp)                                    \
    NW4R_SND_SEQSOUND_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_SEQSOUND_NULL_ASSERT(line, p)                                 \
    NW4R_SND_SEQSOUND_ASSERTMSG(line, (p) != NULL,                             \
                                "NW4R:Pointer must not be NULL (" #p ")")
#define NW4R_SND_SEQSOUND_MINMAX_ASSERT(line, exp, min, max)                   \
    NW4R_SND_SEQSOUND_ASSERTMSG(line, (exp) >= (min) && (exp) <= (max),        \
                                #exp " is out of bounds(%d)\n%d <= " #exp      \
                                     " <= %d not satisfied.",                  \
                                (exp), (min), (max))
#define NW4R_SND_SEQSOUND_MINMAXLT_ASSERT(line, exp, min, max)                 \
    NW4R_SND_SEQSOUND_ASSERTMSG(line, (exp) >= (min) && (exp) < (max),         \
                                #exp " is out of bounds(%d)\n%d <= " #exp      \
                                     " < %d not satisfied.",                   \
                                (exp), (min), (max))
#define NW4R_SND_SEQSOUND_WARNMSG(line, exp, msg)                              \
    ((exp) ? (void)0 : nw4r::db::Warning("snd_SeqSound.cpp", line, msg))

namespace nw4r {
namespace snd {
namespace detail {

SeqSound::SeqSound(SoundInstanceManager<SeqSound>* pManager, int priority,
                   int ambientPriority)
    : BasicSound(priority, ambientPriority),
      mTempSpecialHandle(NULL),
      mManager(pManager),
      mStartOffset(0),
      mLoadingFlag(false),
      mPreparedFlag(false),
      mFileStream(NULL) {}

void SeqSound::InitParam() {
    BasicSound::InitParam();

    mStartOffset = 0;
}

SeqPlayer::SetupResult SeqSound::Setup(SeqTrackAllocator* pAllocator,
                                       u32 allocTrackFlags,
                                       NoteOnCallback* callback) {
    NW4R_SND_SEQSOUND_NULL_ASSERT(95, callback);

    InitParam();

    return mSeqPlayer.Setup(pAllocator, allocTrackFlags, GetVoiceOutCount(),
                            callback);
}

void SeqSound::Prepare(const void* seqBase, s32 seqOffset,
                       SeqPlayer::OffsetType startType, int startOffset) {
    NW4R_SND_SEQSOUND_NULL_ASSERT(124, seqBase);

    mSeqPlayer.SetSeqData(seqBase, seqOffset);

    if (startOffset > 0) {
        Skip(startType, startOffset);
    }

    mPreparedFlag = true;
}

void SeqSound::Prepare(ut::FileStream* pStream, s32 seqOffset,
                       SeqPlayer::OffsetType startType, int startOffset) {
    mFileStream = pStream;
    mSeqOffset = seqOffset;
    mStartOffsetType = startType;
    mStartOffset = startOffset;

    mLoadingFlag = true;

    if (!LoadData(NotifyLoadAsyncEndSeqData, this)) {
        Shutdown();
    }
}

void SeqSound::NotifyLoadAsyncEndSeqData(bool success, const void* seqBase,
                                         void* pCallbackArg) {
    SeqSound* sound = static_cast<SeqSound*>(pCallbackArg);
    NW4R_SND_SEQSOUND_NULL_ASSERT(178, sound);

    sound->mLoadingFlag = false;

    if (!success) {
        sound->Stop(0);
        return;
    }

    NW4R_SND_SEQSOUND_NULL_ASSERT(189, seqBase);
    sound->mSeqPlayer.SetSeqData(seqBase, sound->mSeqOffset);

    if (sound->mStartOffset > 0) {
        sound->mSeqPlayer.Skip(sound->mStartOffsetType, sound->mStartOffset);
    }

    sound->mPreparedFlag = true;
}

void SeqSound::Skip(SeqPlayer::OffsetType offsetType, int offset) {
    mSeqPlayer.Skip(offsetType, offset);
}

void SeqSound::Shutdown() {
    if (mLoadingFlag) {
        TaskManager::GetInstance().CancelTask(&mSeqLoadTask);
    }

    if (mFileStream != NULL) {
        mFileStream->Close();
        mFileStream = NULL;
    }

    BasicSound::Shutdown();
    mManager->Free(this);
}

void SeqSound::SetTempoRatio(f32 tempoRatio) {
    NW4R_SND_SEQSOUND_ASSERT(258, tempoRatio >= 0.0f);
    mSeqPlayer.SetTempoRatio(tempoRatio);
}

void SeqSound::SetChannelPriority(int priority) {
    NW4R_SND_SEQSOUND_MINMAX_ASSERT(266, priority, 0, 127);
    mSeqPlayer.SetChannelPriority(priority);
}

void SeqSound::SetReleasePriorityFix(bool flag) {
    mSeqPlayer.SetReleasePriorityFix(flag);
}

void SeqSound::SetSeqUserprocCallback(SeqPlayer::SeqUserprocCallback* callback,
                                      void* arg) {
    mSeqPlayer.SetSeqUserprocCallback(callback, arg);
}

void SeqSound::OnUpdatePlayerPriority() {
    mManager->UpdatePriority(this, CalcCurrentPlayerPriority());
}

void SeqSound::SetTrackVolume(u32 trackFlags, f32 volume) {
    NW4R_SND_SEQSOUND_ASSERT(305, volume >= 0.0f);
    mSeqPlayer.SetTrackVolume(trackFlags, volume);
}

void SeqSound::SetTrackPitch(u32 trackFlags, f32 pitch) {
    NW4R_SND_SEQSOUND_ASSERT(318, pitch >= 0.0f);
    mSeqPlayer.SetTrackPitch(trackFlags, pitch);
}

bool SeqSound::ReadVariable(int varNo, s16* var) const {
    NW4R_SND_SEQSOUND_NULL_ASSERT(397, var);
    NW4R_SND_SEQSOUND_MINMAXLT_ASSERT(398, varNo, 0, 16);

    if (!GetStartedFlag()) {
        *var = -1;
    } else {
        *var = mSeqPlayer.GetLocalVariable(varNo);
    }

    return true;
}

bool SeqSound::WriteTrackVariable(int trackNo, int varNo, s16 value) {
    NW4R_SND_SEQSOUND_MINMAXLT_ASSERT(456, trackNo, 0, 16);

    SeqTrack* track = mSeqPlayer.GetPlayerTrack(trackNo);
    if (track == NULL) {
        return false;
    }

    track->SetTrackVariable(varNo, value);
    return true;
}

bool SeqSound::IsAttachedTempSpecialHandle() {
    return mTempSpecialHandle != NULL;
}

void SeqSound::DetachTempSpecialHandle() {
    mTempSpecialHandle->DetachSound();
}

bool SeqSound::LoadData(SeqLoadCallback callback, void* callbackArg) {
    PlayerHeap* heap = static_cast<BasicSound*>(callbackArg)->GetPlayerHeap();
    if (heap == NULL) {
        return false;
    }

    int fileSize = mFileStream->GetSize();
    void* buffer = heap->Alloc(fileSize);
    if (buffer == NULL) {
        return false;
    }

    mSeqLoadTask.fileStream = mFileStream;
    mSeqLoadTask.buffer = buffer;
    mSeqLoadTask.bufferSize = fileSize;
    mSeqLoadTask.callback = callback;
    mSeqLoadTask.callbackData = this;

    TaskManager::GetInstance().AppendTask(&mSeqLoadTask,
                                          TaskManager::PRIORITY_MIDDLE);

    return true;
}

void SeqSound::SeqLoadTask::Execute() {
    fileStream->Seek(0, ut::FileStream::SEEK_ORIGIN_BEG);

    s32 readSize = fileStream->Read(buffer, bufferSize);

    fileStream = NULL;

    if (readSize == DVD_RESULT_CANCELED) {
        if (callback != NULL) {
            callback(false, NULL, callbackData);
        }

        return;
    }

    if (readSize != bufferSize) {
        NW4R_SND_SEQSOUND_WARNMSG(764, readSize != 0,
                                  "failed to load sequence data\n");

        if (callback != NULL) {
            callback(false, NULL, callbackData);
        }

        return;
    }

    SeqFileReader reader(buffer);
    const void* seqBase = reader.GetBaseAddress();

    if (callback != NULL) {
        callback(true, seqBase, callbackData);
    }
}

void SeqSound::SeqLoadTask::Cancel() {
    if (callback != NULL) {
        callback(false, NULL, callbackData);
    }
}

void SeqSound::SeqLoadTask::OnCancel() {
    callback = NULL;

    if (fileStream != NULL) {
        fileStream->Cancel();
    }
}

BasicPlayer& SeqSound::GetBasicPlayer() {
    return mSeqPlayer;
}

const BasicPlayer& SeqSound::GetBasicPlayer() const {
    return mSeqPlayer;
}

bool SeqSound::IsPrepared() const {
    return mPreparedFlag;
}

const ut::detail::RuntimeTypeInfo* SeqSound::GetRuntimeTypeInfo() const {
    return &typeInfo;
}

ut::detail::RuntimeTypeInfo SeqSound::typeInfo(&BasicSound::typeInfo);

} // namespace detail
} // namespace snd
} // namespace nw4r
