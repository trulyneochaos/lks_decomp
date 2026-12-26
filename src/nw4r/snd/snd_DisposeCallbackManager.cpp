#include <nw4r/snd/snd_DisposeCallbackManager.h>

#include <nw4r/snd/snd_SoundThread.h>
#include <nw4r/ut/ut_lock.h>

namespace nw4r {
namespace snd {
namespace detail {

DisposeCallbackManager& DisposeCallbackManager::GetInstance() {
    ut::AutoInterruptLock lock;
    static DisposeCallbackManager instance;
    return instance;
}

DisposeCallbackManager::DisposeCallbackManager() {}

void DisposeCallbackManager::RegisterDisposeCallback(
    DisposeCallback* callback) {
    mCallbackList.PushBack(callback);
}

void DisposeCallbackManager::UnregisterDisposeCallback(
    DisposeCallback* callback) {
    mCallbackList.Erase(callback);
}

void DisposeCallbackManager::Dispose(void* mem, u32 size, void* arg) {
#pragma unused(arg)

    const void* start = mem;
    const void* end = static_cast<u8*>(mem) + size;

    SoundThread::AutoLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, GetInstance().mCallbackList,
                                   { it->InvalidateData(start, end); })
}

void DisposeCallbackManager::DisposeWave(void* mem, u32 size, void* arg) {
#pragma unused(arg)

    const void* start = mem;
    const void* end = static_cast<u8*>(mem) + size;

    SoundThread::AutoLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, GetInstance().mCallbackList,
                                   { it->InvalidateWaveData(start, end); })
}

} // namespace detail
} // namespace snd
} // namespace nw4r
