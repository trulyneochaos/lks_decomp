#include <nw4r/snd/snd_StrmPlayer.h>

#include <nw4r/ut/ut_FileStream.h>

namespace nw4r {
namespace snd {
namespace detail {

void StrmPlayer::StrmHeaderLoadTask::Cancel() {}

void StrmPlayer::StrmHeaderLoadTask::OnCancel() {
    player->SetTaskCancelFlag();

    if (fileStream != NULL && fileStream->CanCancel()) {
        if (fileStream->CanAsync()) {
            fileStream->CancelAsync(NULL, NULL);
        } else {
            fileStream->Cancel();
        }
    }
}

StrmPlayer::StrmDataLoadTask::StrmDataLoadTask()
    : mStrmPlayer(NULL),
      fileStream(NULL),
      mSize(0),
      mOffset(0),
      mBlockSize(0),
      mBufferBlockIndex(-1),
      mNeedUpdateAdpcmLoop(false) {}

} // namespace detail
} // namespace snd
} // namespace nw4r
