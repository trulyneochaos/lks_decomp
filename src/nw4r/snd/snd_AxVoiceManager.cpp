#include <nw4r/snd/snd_AxVoiceManager.h>

#include <nw4r/db_assert.h>
#include <nw4r/ut/ut_lock.h>

#include <new>

#define NW4R_SND_AXVOICEMANAGER_ASSERTMSG(line, exp, ...)                      \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_AxVoiceManager.cpp", line, __VA_ARGS__))
#define NW4R_SND_AXVOICEMANAGER_ASSERT(line, exp)                              \
    NW4R_SND_AXVOICEMANAGER_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)

namespace nw4r {
namespace snd {
namespace detail {

AxVoiceManager& AxVoiceManager::GetInstance() {
    static AxVoiceManager instance;
    return instance;
}

AxVoiceManager::AxVoiceManager() : mInitialized(false) {}

u32 AxVoiceManager::GetRequiredMemSize(int axVoiceCount) {
    return (axVoiceCount + VOICE_COUNT_MARGIN) * sizeof(AxVoice);
}

void AxVoiceManager::Setup(void* mem, u32 memSize) {
    if (mInitialized) {
        return;
    }

    mVoiceCount = memSize / sizeof(AxVoice);
    u8* ptr = static_cast<u8*>(mem);

    for (u32 i = 0; i < mVoiceCount; i++) {
        mFreeVoiceList.PushBack(reinterpret_cast<AxVoice*>(ptr));
        ptr += sizeof(AxVoice);
    }

    NW4R_SND_AXVOICEMANAGER_ASSERT(
        65, ptr <= reinterpret_cast<u8*>( mem ) + memSize);

    mInitialized = true;
}

void AxVoiceManager::Shutdown() {
    if (!mInitialized) {
        return;
    }

    while (!mActiveVoiceList.IsEmpty()) {
        AxVoice& voice = mActiveVoiceList.GetFront();
        mActiveVoiceList.PopFront();

        if (!voice.mVpb.IsAvailable()) {
            continue;
        }

        voice.Stop();

        if (voice.mCallback != NULL) {
            voice.mCallback(&voice, AxVoice::CALLBACK_STATUS_CANCEL,
                            voice.mCallbackData);
        }

        FreeAxVoice(&voice);
    }

    while (!mFreeReservedVoiceList.IsEmpty()) {
        AxVoice& voice = mFreeReservedVoiceList.GetFront();
        mActiveVoiceList.PopFront();

        if (!voice.mVpb.IsAvailable()) {
            continue;
        }

        voice.Stop();

        if (voice.mCallback != NULL) {
            voice.mCallback(&voice, AxVoice::CALLBACK_STATUS_CANCEL,
                            voice.mCallbackData);
        }

        FreeAxVoice(&voice);
    }

    while (!mFreeVoiceList.IsEmpty()) {
        AxVoice& voice = mFreeVoiceList.GetFront();
        mFreeVoiceList.PopFront();
        voice.~AxVoice();
    }

    mInitialized = false;
}

AxVoice* AxVoiceManager::Alloc() {
    ut::AutoInterruptLock lock;

    FreeAllReservedAxVoice();

    if (mFreeVoiceList.IsEmpty()) {
        return NULL;
    }

    AxVoice& work = mFreeVoiceList.GetFront();
    mFreeVoiceList.PopFront();

    AxVoice* voice = new (&work) AxVoice();
    mActiveVoiceList.PushBack(&work);

    return voice;
}

void AxVoiceManager::Free(AxVoice* voice) {
    NW4R_SND_AXVOICEMANAGER_ASSERT(154, voice);

    voice->~AxVoice();

    ut::AutoInterruptLock lock;

    if (voice->mReserveForFreeFlag) {
        mFreeReservedVoiceList.Erase(voice);
    } else {
        mActiveVoiceList.Erase(voice);
    }

    mFreeVoiceList.PushBack(voice);
}

void AxVoiceManager::ReserveForFree(AxVoice* voice) {
    NW4R_SND_AXVOICEMANAGER_ASSERT(169, voice);

    ut::AutoInterruptLock lock;

    mActiveVoiceList.Erase(voice);
    mFreeReservedVoiceList.PushBack(voice);
}

AxVoice* AxVoiceManager::AcquireAxVoice(u32 priority,
                                        AxVoice::Callback* callback,
                                        void* callbackData) {
    ut::AutoInterruptLock lock;

    AxVoice* voice = Alloc();
    if (voice == NULL) {
        return NULL;
    }

    AXVPB* vpb = AXAcquireVoice(priority, AxVoice::VoiceCallback,
                                reinterpret_cast<u32>(voice));
    if (vpb == NULL) {
        Free(voice);
        return NULL;
    }

    voice->mVpb.Set(vpb);
    voice->mCallback = callback;
    voice->mCallbackData = callbackData;

    return voice;
}

void AxVoiceManager::FreeAxVoice(AxVoice* voice) {
    ut::AutoInterruptLock lock;

    NW4R_SND_AXVOICEMANAGER_ASSERTMSG(212, voice != NULL,
                                      "NW4R:Pointer must not be NULL (voice)");

    if (voice->mVpb.IsAvailable()) {
        AXFreeVoice(voice->mVpb);
    }

    Free(voice);
}

void AxVoiceManager::ReserveForFreeAxVoice(AxVoice* voice) {
    ut::AutoInterruptLock lock;

    NW4R_SND_AXVOICEMANAGER_ASSERT(226, voice);

    voice->mReserveForFreeFlag = true;
    ReserveForFree(voice);
}

void AxVoiceManager::FreeAllReservedAxVoice() {
    while (!mFreeReservedVoiceList.IsEmpty()) {
        AxVoice& voice = mFreeReservedVoiceList.GetFront();

        if (voice.mCallback != NULL) {
            voice.mCallback(&voice, AxVoice::CALLBACK_STATUS_DROP_DSP,
                            voice.mCallbackData);
        }

        GetInstance().FreeAxVoice(&voice);
    }
}

} // namespace detail
} // namespace snd
} // namespace nw4r
