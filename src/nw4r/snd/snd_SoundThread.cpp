#include <nw4r/snd/snd_SoundThread.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_AxVoiceManager.h>
#include <nw4r/snd/snd_ChannelManager.h>
#include <nw4r/snd/snd_Util.h>
#include <nw4r/snd/snd_VoiceManager.h>

#define NW4R_SND_SOUNDTHREAD_ASSERTMSG(line, exp, ...)                         \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_SoundThread.cpp", line, __VA_ARGS__))
#define NW4R_SND_SOUNDTHREAD_ASSERT(line, exp)                                 \
    NW4R_SND_SOUNDTHREAD_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)

namespace nw4r {
namespace snd {
namespace detail {

SoundThread::SoundThread() : mStackEnd(NULL), mCreateFlag(false) {
    OSInitMessageQueue(&mMsgQueue, mMsgBuffer, MSG_QUEUE_CAPACITY);
    OSInitThreadQueue(&mThreadQueue);
    OSInitMutex(&mMutex);
}

SoundThread& SoundThread::GetInstance() {
    static SoundThread instance;
    return instance;
}

bool SoundThread::Create(s32 priority, void* stack, u32 stackSize) {
    NW4R_SND_SOUNDTHREAD_ASSERTMSG(78, AxManager::GetInstance().CheckInit(),
                                   "not initialized nw4r::AxManager.\n");
    NW4R_SND_SOUNDTHREAD_ASSERTMSG(79, stack != NULL,
                                   "NW4R:Pointer must not be NULL (stack)");
    NW4R_SND_SOUNDTHREAD_ASSERTMSG(
        80, (reinterpret_cast<u32>(stack) & 3) == 0,
        "NW4R:Alignment Error(0x%x)\nstack must be aligned to 4 bytes boundary.",
        stack);

    if (mCreateFlag) {
        return true;
    }

    mCreateFlag = true;
    mStackEnd = static_cast<u32*>(stack);

    BOOL result = OSCreateThread(&mThread, SoundThreadFunc, &GetInstance(),
                                 static_cast<u8*>(stack) + stackSize,
                                 stackSize, priority, 0);

    if (result) {
        OSResumeThread(&mThread);
    }

    return result;
}

void SoundThread::Shutdown() {
    if (!mCreateFlag) {
        return;
    }

    BOOL result = OSJamMessage(&GetInstance().mMsgQueue,
                               reinterpret_cast<OSMessage>(MSG_SHUTDOWN),
                               OS_MESSAGE_BLOCK);
    NW4R_SND_SOUNDTHREAD_ASSERT(124, result);

    result = OSJoinThread(&mThread, NULL);
    NW4R_SND_SOUNDTHREAD_ASSERT(128, result);

    mCreateFlag = false;
}

void SoundThread::AxCallbackFunc() {
    GetInstance().AxCallbackProc();
}

void SoundThread::AxCallbackProc() {
    OSSendMessage(&mMsgQueue, reinterpret_cast<OSMessage>(MSG_AX_CALLBACK),
                  OS_MESSAGE_NOBLOCK);

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPlayerCallbackList,
                                   { it->OnUpdateVoiceSoundThread(); })

    VoiceManager::GetInstance().NotifyVoiceUpdate();
}

void* SoundThread::SoundThreadFunc(void* pArg) {
    SoundThread* p = static_cast<SoundThread*>(pArg);

    AxManager::GetInstance().RegisterCallback(&p->mAxCallbackNode,
                                              AxCallbackFunc);

    p->SoundThreadProc();

    AxManager::GetInstance().UnregisterCallback(&p->mAxCallbackNode);

    return NULL;
}

void SoundThread::RegisterPlayerCallback(PlayerCallback* pCallback) {
    ut::detail::AutoLock<OSMutex> lock(mMutex);
    mPlayerCallbackList.PushBack(pCallback);
}

void SoundThread::UnregisterPlayerCallback(PlayerCallback* pCallback) {
    ut::detail::AutoLock<OSMutex> lock(mMutex);
    mPlayerCallbackList.Erase(pCallback);
}

void SoundThread::SoundThreadProc() {
    OSMessage msg;

    while (true) {
        OSReceiveMessage(&mMsgQueue, &msg, OS_MESSAGE_BLOCK);

        if (reinterpret_cast<u32>(msg) == MSG_AX_CALLBACK) {
            ut::detail::AutoLock<OSMutex> lock(mMutex);

            NW4R_UT_LINKLIST_FOREACH_SAFE (it, mSoundFrameCallbackList,
                                           { it->OnBeginSoundFrame(); })

            OSTick start = OSGetTick();

            AxVoiceManager::GetInstance().FreeAllReservedAxVoice();
            AxManager::GetInstance().Update();

            NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPlayerCallbackList,
                                           { it->OnUpdateFrameSoundThread(); })

            ChannelManager::GetInstance().UpdateAllChannel();
            Util::CalcRandom();
            VoiceManager::GetInstance().UpdateAllVoices();

            mProcessTick = OSGetTick() - start;

            NW4R_UT_LINKLIST_FOREACH_SAFE (it, mSoundFrameCallbackList,
                                           { it->OnEndSoundFrame(); })
        } else if (reinterpret_cast<u32>(msg) == MSG_SHUTDOWN) {
            break;
        }

        NW4R_SND_SOUNDTHREAD_ASSERT(
            313, *mStackEnd == OS_THREAD_STACK_MAGIC);
    }

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPlayerCallbackList,
                                   { it->OnShutdownSoundThread(); })
}

} // namespace detail
} // namespace snd
} // namespace nw4r
