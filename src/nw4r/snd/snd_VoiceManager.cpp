#include <nw4r/snd/snd_VoiceManager.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_DisposeCallbackManager.h>
#include <nw4r/ut/ut_lock.h>

#include <new>

#define NW4R_SND_VOICEMANAGER_ASSERTMSG(line, exp, ...)                        \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_VoiceManager.cpp", line, __VA_ARGS__))
#define NW4R_SND_VOICEMANAGER_ASSERT(line, exp)                                \
    NW4R_SND_VOICEMANAGER_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)

namespace nw4r {
namespace snd {
namespace detail {

VoiceManager& VoiceManager::GetInstance() {
    static VoiceManager instance;
    return instance;
}

VoiceManager::VoiceManager() : mInitialized(false) {}

u32 VoiceManager::GetRequiredMemSize(int voiceCount) {
    return voiceCount * sizeof(Voice);
}

void VoiceManager::Setup(void* mem, u32 memSize) {
    if (mInitialized) {
        return;
    }

    u32 voiceCount = memSize / sizeof(Voice);
    u8* ptr = static_cast<u8*>(mem);

    for (u32 i = 0; i < voiceCount; i++) {
        Voice* voice = new (ptr) Voice;
        mFreeVoiceList.PushBack(voice);
        ptr += sizeof(Voice);
    }

    NW4R_SND_VOICEMANAGER_ASSERT(64,
                                 ptr <= reinterpret_cast<u8*>( mem ) + memSize);

    mInitialized = true;
}

void VoiceManager::Shutdown() {
    if (!mInitialized) {
        return;
    }

    StopAllVoices();

    while (!mFreeVoiceList.IsEmpty()) {
        Voice& voice = mFreeVoiceList.GetFront();
        mFreeVoiceList.PopFront();
        voice.~Voice();
    }

    mInitialized = false;
}

void VoiceManager::StopAllVoices() {
    ut::AutoInterruptLock lock;

    while (!mPrioVoiceList.IsEmpty()) {
        Voice& voice = mPrioVoiceList.GetFront();

        voice.Stop();

        if (voice.mCallback != NULL) {
            voice.mCallback(&voice, Voice::CALLBACK_STATUS_CANCEL,
                            voice.mCallbackData);
        }

        voice.Free();
    }
}

Voice* VoiceManager::AllocVoice(int channelCount, int voiceOutCount,
                                int priority, Voice::Callback* callback,
                                void* callbackData) {
    ut::AutoInterruptLock lock;

    if (mFreeVoiceList.IsEmpty() && DropLowestPriorityVoice(priority) == 0) {
        return NULL;
    }

    Voice& voice = mFreeVoiceList.GetFront();
    if (!voice.Acquire(channelCount, voiceOutCount, priority, callback,
                       callbackData)) {
        nw4r::db::Warning("snd_VoiceManager.cpp", 128,
                          "Voice Acquisition failed!\n");
        return NULL;
    }

    voice.mPriority = static_cast<u8>(priority);
    AppendVoiceList(&voice);
    UpdateEachVoicePriority(mPrioVoiceList.GetIteratorFromPointer(&voice),
                            mPrioVoiceList.GetEndIter());
    DisposeCallbackManager::GetInstance().RegisterDisposeCallback(&voice);

    return &voice;
}

void VoiceManager::FreeVoice(Voice* voice) {
    NW4R_SND_VOICEMANAGER_ASSERTMSG(148, voice != NULL,
                                    "NW4R:Pointer must not be NULL (voice)");

    ut::AutoInterruptLock lock;

    DisposeCallbackManager::GetInstance().UnregisterDisposeCallback(voice);
    RemoveVoiceList(voice);
}

void VoiceManager::UpdateAllVoices() {
    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPrioVoiceList, { it->StopFinished(); })
    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPrioVoiceList, { it->Calc(); })

    ut::AutoInterruptLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPrioVoiceList, { it->Update(); })
}

void VoiceManager::NotifyVoiceUpdate() {
    ut::AutoInterruptLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPrioVoiceList, { it->ResetDelta(); })
}

void VoiceManager::AppendVoiceList(Voice* voice) {
    ut::AutoInterruptLock lock;

    mFreeVoiceList.Erase(voice);

    Voice::LinkList::RevIterator it = mPrioVoiceList.GetEndReverseIter();
    for (; it != mPrioVoiceList.GetBeginReverseIter(); ++it) {
        if (it->GetPriority() <= voice->GetPriority()) {
            break;
        }
    }

    mPrioVoiceList.Insert(it.GetBase(), voice);
}

void VoiceManager::RemoveVoiceList(Voice* voice) {
    ut::AutoInterruptLock lock;

    mPrioVoiceList.Erase(voice);
    mFreeVoiceList.PushBack(voice);
}

void VoiceManager::ChangeVoicePriority(Voice* voice) {
    ut::AutoInterruptLock lock;

    RemoveVoiceList(voice);
    AppendVoiceList(voice);

    UpdateEachVoicePriority(mPrioVoiceList.GetIteratorFromPointer(voice),
                            mPrioVoiceList.GetEndIter());
}

void VoiceManager::UpdateEachVoicePriority(
    const Voice::LinkList::Iterator& beginItr,
    const Voice::LinkList::Iterator& endItr) {
    for (Voice::LinkList::Iterator it = beginItr; it != endItr; ++it) {
        if (it->GetPriority() <= 1) {
            return;
        }

        if (it->GetPriority() != Voice::PRIORITY_MAX) {
            it->UpdateVoicesPriority();
        }
    }
}

void VoiceManager::UpdateAllVoicesSync(u32 syncFlag) {
    ut::AutoInterruptLock lock;

    NW4R_UT_LINKLIST_FOREACH_SAFE (it, mPrioVoiceList, {
        if (it->mActiveFlag) {
            it->mSyncFlag |= syncFlag;
        }
    })
}

int VoiceManager::DropLowestPriorityVoice(int priority) {
    int dropped = 0;

    if (mFreeVoiceList.IsEmpty()) {
        Voice& voice = mPrioVoiceList.GetFront();

        if (voice.GetPriority() > priority) {
            return 0;
        }

        dropped = voice.GetPhysicalVoiceCount();

        voice.Stop();
        voice.Free();

        if (voice.mCallback != NULL) {
            voice.mCallback(&voice, Voice::CALLBACK_STATUS_DROP_VOICE,
                            voice.mCallbackData);
        }
    }

    return dropped;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
