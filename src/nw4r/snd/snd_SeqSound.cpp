#include <nw4r/snd/snd_SeqSound.h>

#include <nw4r/ut/ut_FileStream.h>

namespace nw4r {
namespace snd {
namespace detail {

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

} // namespace detail
} // namespace snd
} // namespace nw4r
