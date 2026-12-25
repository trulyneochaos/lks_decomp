#include <nw4r/snd/snd_TaskThread.h>

#include <nw4r/snd/snd_TaskManager.h>

namespace nw4r {
namespace db {
void Panic(const char* pFile, int line, const char* pFmt, ...);
} // namespace db
} // namespace nw4r

#define NW4R_SND_TASKTHREAD_ASSERTMSG(line, exp, ...)                          \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_TaskThread.cpp", line, __VA_ARGS__))
#define NW4R_SND_TASKTHREAD_ASSERT(line, exp)                                  \
    NW4R_SND_TASKTHREAD_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)

namespace nw4r {
namespace snd {
namespace detail {

TaskThread::TaskThread()
    : mStackEnd(NULL), mFinishFlag(false), mCreateFlag(false) {}

TaskThread::~TaskThread() {
    if (mCreateFlag) {
        Destroy();
    }
}

bool TaskThread::Create(s32 priority, void* stack, u32 stackSize) {
    NW4R_SND_TASKTHREAD_ASSERTMSG(59, stack != NULL,
                                  "NW4R:Pointer must not be NULL (stack)");
    NW4R_SND_TASKTHREAD_ASSERTMSG(
        60, (reinterpret_cast<u32>(stack) & 3) == 0,
        "NW4R:Alignment Error(0x%x)\nstack must be aligned to 4 bytes boundary.",
        stack);

    if (mCreateFlag) {
        Destroy();
    }

    if (!OSCreateThread(&mThread, ThreadFunc, this,
                        static_cast<u8*>(stack) + stackSize, stackSize,
                        priority, 0)) {
        return false;
    }

    mStackEnd = static_cast<u32*>(stack);
    mFinishFlag = false;
    mCreateFlag = true;

    OSResumeThread(&mThread);
    return true;
}

void TaskThread::Destroy() {
    if (!mCreateFlag) {
        return;
    }

    mFinishFlag = true;
    TaskManager::GetInstance().CancelWaitTask();

    BOOL result = OSJoinThread(&mThread, NULL);
    NW4R_SND_TASKTHREAD_ASSERT(105, result);

    mCreateFlag = false;
}

void* TaskThread::ThreadFunc(void* pArg) {
    TaskThread* p = static_cast<TaskThread*>(pArg);
    p->ThreadProc();

    return NULL;
}

void TaskThread::ThreadProc() {
    while (!mFinishFlag) {
        TaskManager::GetInstance().WaitTask();

        if (mFinishFlag) {
            break;
        }

        TaskManager::GetInstance().ExecuteTask();
        NW4R_SND_TASKTHREAD_ASSERT(160, *mStackEnd == OS_THREAD_STACK_MAGIC);
    }
}

} // namespace detail
} // namespace snd
} // namespace nw4r
