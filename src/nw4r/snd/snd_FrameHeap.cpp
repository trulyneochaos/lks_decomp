#include <nw4r/snd/snd_FrameHeap.h>

#include <nw4r/db_assert.h>

#define NW4R_SND_FRAMEHEAP_ASSERTMSG(line, exp, msg)                           \
    ((exp) ? (void)0 : nw4r::db::Panic("snd_FrameHeap.cpp", line, msg))
#define NW4R_SND_FRAMEHEAP_ASSERT(line, exp)                                   \
    NW4R_SND_FRAMEHEAP_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_FRAMEHEAP_NULL_ASSERT(line, p)                                \
    NW4R_SND_FRAMEHEAP_ASSERTMSG(line, (p) != NULL,                            \
                                 "NW4R:Pointer must not be NULL (" #p ")")
#define NW4R_SND_FRAMEHEAP_MINMAXLT_ASSERT(line, exp, min, max)                \
    ((min) <= (exp) && (exp) < (max)                                           \
         ? (void)0                                                             \
         : nw4r::db::Panic("snd_FrameHeap.cpp", line,                          \
                           #exp " is out of bounds(%d)\n%d <= " #exp          \
                                " < %d not satisfied.",                        \
                           (exp), (min), (max)))

namespace nw4r {
namespace snd {
namespace detail {

FrameHeap::FrameHeap() : mHandle(NULL) {}

FrameHeap::~FrameHeap() {
    if (IsValid()) {
        Destroy();
    }
}

bool FrameHeap::Create(void* startAddress, u32 size) {
    NW4R_SND_FRAMEHEAP_NULL_ASSERT(75, startAddress);

    if (IsValid()) {
        Destroy();
    }

    void* pEnd = static_cast<u8*>(startAddress) + size;
    startAddress = ut::RoundUp(startAddress, 4);
    if (startAddress > pEnd) {
        return false;
    }

    mHandle = MEMCreateFrmHeap(startAddress,
                               ut::GetOffsetFromPtr(startAddress, pEnd));
    if (mHandle == NULL) {
        return false;
    }

    if (!NewSection()) {
        return false;
    }

    return true;
}

void FrameHeap::Destroy() {
    if (!IsValid()) {
        return;
    }

    ClearSection();
    MEMFreeToFrmHeap(mHandle, MEM_FRM_HEAP_FREE_ALL);

    MEMDestroyFrmHeap(mHandle);
    mHandle = NULL;
}

void FrameHeap::Clear() {
    NW4R_SND_FRAMEHEAP_ASSERT(135, IsValid());

    ClearSection();
    MEMFreeToFrmHeap(mHandle, MEM_FRM_HEAP_FREE_ALL);

    bool result = NewSection();
    NW4R_SND_FRAMEHEAP_ASSERTMSG(145, result, "FrameHeap::Clear(): NewSection is Failed");
}

void* FrameHeap::Alloc(u32 size, FreeCallback pCallback, void* pCallbackArg) {
    NW4R_SND_FRAMEHEAP_ASSERT(161, IsValid());

    void* pBuffer = MEMAllocFromFrmHeapEx(
        mHandle, BLOCK_BUFFER_SIZE + ut::RoundUp(size, HEAP_ALIGN), HEAP_ALIGN);

    if (pBuffer == NULL) {
        return NULL;
    }

    void* pBlockBuffer = ut::AddOffsetToPtr(pBuffer, BLOCK_BUFFER_SIZE);
    NW4R_SND_FRAMEHEAP_ASSERTMSG(
        171, (reinterpret_cast<u32>(pBlockBuffer) & 0x1F) == 0,
        "FrameHeap::Alloc: Internal Error");

    Block* pBlock =
        new (pBuffer) Block(pBlockBuffer, size, pCallback, pCallbackArg);
    mSectionList.GetBack().AppendBlock(pBlock);

    return pBlockBuffer;
}

int FrameHeap::SaveState() {
    NW4R_SND_FRAMEHEAP_ASSERT(191, IsValid());

    if (!MEMRecordStateForFrmHeap(mHandle, mSectionList.GetSize())) {
        return -1;
    }

    if (!NewSection()) {
        BOOL result = MEMFreeByStateToFrmHeap(mHandle, 0);
        NW4R_SND_FRAMEHEAP_ASSERTMSG(199, result,
            "FrameHeap::SaveState(): MEMFreeByStateToFrmHeap is Failed");
        return -1;
    }

    return mSectionList.GetSize() - 1;
}

void FrameHeap::LoadState(int level) {
    NW4R_SND_FRAMEHEAP_ASSERT(217, IsValid());
    NW4R_SND_FRAMEHEAP_MINMAXLT_ASSERT(218, level, 0,
                           static_cast<int>(mSectionList.GetSize()));

    if (level == 0) {
        Clear();
        return;
    }

    while (level < static_cast<int>(mSectionList.GetSize())) {
        Section& rSection = mSectionList.GetBack();
        rSection.~Section();
        mSectionList.Erase(&rSection);
    }

    BOOL result = MEMFreeByStateToFrmHeap(mHandle, level);
    NW4R_SND_FRAMEHEAP_ASSERTMSG(238, result,
        "FrameHeap::LoadState(): MEMFreeByStateToFrmHeap is Failed");

    result = MEMRecordStateForFrmHeap(mHandle, mSectionList.GetSize());
    NW4R_SND_FRAMEHEAP_ASSERTMSG(242, result,
        "FrameHeap::LoadState(): MEMRecordStateForFrmHeap is Failed");

    bool result2 = NewSection();
    NW4R_SND_FRAMEHEAP_ASSERTMSG(246, result2,
                     "FrameHeap::LoadState(): NewSection is Failed");
}

int FrameHeap::GetCurrentLevel() const {
    NW4R_SND_FRAMEHEAP_ASSERT(260, IsValid());

    return mSectionList.GetSize() - 1;
}

u32 FrameHeap::GetFreeSize() const {
    NW4R_SND_FRAMEHEAP_ASSERT(295, IsValid());

    u32 freeSize = MEMGetAllocatableSizeForFrmHeapEx(mHandle, HEAP_ALIGN);
    if (freeSize < BLOCK_BUFFER_SIZE) {
        return 0;
    }

    return ut::RoundDown(freeSize - BLOCK_BUFFER_SIZE, HEAP_ALIGN);
}

FrameHeap::Section::~Section() {
    for (BlockList::Iterator it = mBlockList.GetEndIter();
         it != mBlockList.GetBeginIter();) {

        (--it)->~Block();
    }
}

bool FrameHeap::NewSection() {
    void* pSection = MEMAllocFromFrmHeap(mHandle, sizeof(Section));
    if (pSection == NULL) {
        return false;
    }

    Section* pNewSection = new (pSection) Section();
    mSectionList.PushBack(pNewSection);
    return true;
}

void FrameHeap::ClearSection() {
    while (!mSectionList.IsEmpty()) {
        Section& rSection = mSectionList.GetBack();
        rSection.~Section();
        mSectionList.Erase(&rSection);
    }
}

} // namespace detail
} // namespace snd
} // namespace nw4r
