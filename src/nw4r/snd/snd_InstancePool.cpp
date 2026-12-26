#include <nw4r/snd/snd_InstancePool.h>

#include <nw4r/db_assert.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/ut/ut_lock.h>

#define NW4R_SND_INSTANCEPOOL_NULL_ASSERT(line, p)                             \
    ((p) != NULL ? (void)0                                                     \
                 : nw4r::db::Panic("snd_InstancePool.cpp", line,               \
                                   "NW4R:Pointer must not be NULL (" #p ")"))

namespace nw4r {
namespace snd {
namespace detail {

u32 PoolImpl::CreateImpl(void* buffer, u32 size, u32 objSize) {
    NW4R_SND_INSTANCEPOOL_NULL_ASSERT(38, buffer);

    ut::AutoInterruptLock lock;

    u8* ptr = static_cast<u8*>(ut::RoundUp(buffer, 4));
    objSize = ut::RoundUp(objSize, 4);

    u32 numObjects = (size - ut::GetOffsetFromPtr(buffer, ptr)) / objSize;

    for (u32 i = 0; i < numObjects; i++, ptr += objSize) {
        PoolImpl* head = reinterpret_cast<PoolImpl*>(ptr);
        head->mNext = mNext;
        mNext = head;
    }

    return numObjects;
}

void PoolImpl::DestroyImpl(void* buffer, u32 size) {
    NW4R_SND_INSTANCEPOOL_NULL_ASSERT(68, buffer);

    ut::AutoInterruptLock lock;

    void* begin = buffer;
    void* end = static_cast<u8*>(begin) + size;

    PoolImpl* ptr = mNext;
    PoolImpl* prev = this;

    for (; ptr != NULL; ptr = ptr->mNext) {
        if (begin <= ptr && ptr < end) {
            prev->mNext = ptr->mNext;
        } else {
            prev = ptr;
        }
    }
}

int PoolImpl::CountImpl() const {
    ut::AutoInterruptLock lock;

    int count = 0;

    for (PoolImpl* ptr = mNext; ptr != NULL; ptr = ptr->mNext) {
        count++;
    }

    return count;
}

void* PoolImpl::AllocImpl() {
    ut::AutoInterruptLock lock;

    if (mNext == NULL) {
        return NULL;
    }

    PoolImpl* head = mNext;
    mNext = head->mNext;

    return head;
}

void PoolImpl::FreeImpl(void* ptr) {
    ut::AutoInterruptLock lock;

    PoolImpl* head = static_cast<PoolImpl*>(ptr);
    head->mNext = mNext;
    mNext = head;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
