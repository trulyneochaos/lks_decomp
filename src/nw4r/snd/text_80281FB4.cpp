// snd_MmlSeqTrackAllocator.cpp: nw4r::snd::detail::MmlSeqTrackAllocator::FreeTrack.

extern "C" {
extern char lbl_8047B9B0[];
}

namespace nw4r {
namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}
namespace snd {
namespace detail {

class SeqPlayer;
class MmlParser;

class SeqTrack {
public:
    virtual ~SeqTrack();
    virtual int Parse(bool doNoteOn) = 0;

    void SetSeqPlayer(SeqPlayer* player) {
        mSeqPlayer = player;
    }

private:
    char pad[0xe8];
    SeqPlayer* mSeqPlayer;
    char* mChannelList;
};

class MmlSeqTrack : public SeqTrack {
public:
    virtual ~MmlSeqTrack();
    virtual int Parse(bool doNoteOn);

private:
    MmlParser* mParser;
};

class PoolImpl {
protected:
    PoolImpl() : mNext(0) {}
    void FreeImpl(void* pElem);

private:
    PoolImpl* mNext;
};

template <typename T>
class InstancePool : private PoolImpl {
public:
    void Free(T* pElem) {
        if (pElem != 0) {
            pElem->~T();
            FreeImpl(pElem);
        }
    }
};

class SeqTrackAllocator {
public:
    virtual ~SeqTrackAllocator();
    virtual SeqTrack* AllocTrack(SeqPlayer* player) = 0;
    virtual void FreeTrack(SeqTrack* track) = 0;
    virtual int GetAllocatableTrackCount() const = 0;
};

class MmlSeqTrackAllocator : public SeqTrackAllocator {
public:
    virtual SeqTrack* AllocTrack(SeqPlayer* player);
    virtual void FreeTrack(SeqTrack* track);
    virtual int GetAllocatableTrackCount() const;

private:
    MmlParser* mParser;
    InstancePool<MmlSeqTrack> mTrackPool;
};

void MmlSeqTrackAllocator::FreeTrack(SeqTrack* pTrack) {
    MmlSeqTrack* track = static_cast<MmlSeqTrack*>(pTrack);
    if (track == 0) {
        db::Panic(lbl_8047B9B0, 0x3b, lbl_8047B9B0 + 0x1d);
    }
    track->SetSeqPlayer(0);
    mTrackPool.Free(track);
}

} // namespace detail
} // namespace snd
} // namespace nw4r
