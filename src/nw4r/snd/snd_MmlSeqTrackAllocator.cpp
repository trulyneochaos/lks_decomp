#include <nw4r/snd/snd_MmlSeqTrackAllocator.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_MmlSeqTrack.h>

#define NW4R_SND_MSTA_NULL_ASSERT(line, p)                                     \
    ((p) != NULL ? (void)0                                                     \
                 : nw4r::db::Panic("snd_MmlSeqTrackAllocator.cpp", line,       \
                                   "NW4R:Pointer must not be NULL (" #p ")"))

namespace nw4r {
namespace snd {
namespace detail {

SeqTrack* MmlSeqTrackAllocator::AllocTrack(SeqPlayer* player) {
    MmlSeqTrack* track = mTrackPool.Alloc();

    if (track != NULL) {
        track->SetSeqPlayer(player);
        track->SetMmlParser(mParser);
    }

    return track;
}

void MmlSeqTrackAllocator::FreeTrack(SeqTrack* track) {
    NW4R_SND_MSTA_NULL_ASSERT(59, track);

    track->SetSeqPlayer(NULL);
    mTrackPool.Free(static_cast<MmlSeqTrack*>(track));
}

u32 MmlSeqTrackAllocator::Create(void* buffer, u32 size) {
    return mTrackPool.Create(buffer, size);
}

void MmlSeqTrackAllocator::Destroy(void* buffer, u32 size) {
    mTrackPool.Destroy(buffer, size);
}

} // namespace detail
} // namespace snd
} // namespace nw4r
