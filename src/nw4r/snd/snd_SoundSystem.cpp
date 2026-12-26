#include <nw4r/snd/snd_SoundSystem.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_AxVoiceManager.h>
#include <nw4r/snd/snd_ChannelManager.h>
#include <nw4r/snd/snd_SeqPlayer.h>
#include <nw4r/snd/snd_SoundThread.h>
#include <nw4r/snd/snd_TaskManager.h>
#include <nw4r/snd/snd_TaskThread.h>
#include <nw4r/snd/snd_VoiceManager.h>

#include <revolution/AX.h>
#include <revolution/OS.h>
#include <revolution/SC.h>

#define NW4R_SND_SOUNDSYSTEM_ASSERTMSG(line, exp, ...)                         \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_SoundSystem.cpp", line, __VA_ARGS__))
#define NW4R_SND_SOUNDSYSTEM_ASSERT(line, exp)                                 \
    NW4R_SND_SOUNDSYSTEM_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)

namespace {

NW4R_LIB_VERSION(SND, "Jan  4 2009", "13:53:50", "0x4199_60831");

bool sInitialized = false;

} // namespace

namespace nw4r {
namespace snd {

int SoundSystem::sMaxVoices;
detail::TaskThread SoundSystem::sTaskThread;

u32 SoundSystem::GetRequiredMemSize(const SoundSystemParam& param) {
    NW4R_SND_SOUNDSYSTEM_ASSERT(108, param.soundThreadStackSize % 8 == 0);
    NW4R_SND_SOUNDSYSTEM_ASSERT(109, param.dvdThreadStackSize % 8 == 0);

    int maxVoices = AXGetMaxVoices();

    return param.soundThreadStackSize + param.dvdThreadStackSize +
           detail::AxVoiceManager::GetInstance().GetRequiredMemSize(maxVoices) +
           detail::VoiceManager::GetInstance().GetRequiredMemSize(maxVoices) +
           detail::ChannelManager::GetInstance().GetRequiredMemSize(maxVoices);
}

void SoundSystem::InitSoundSystem(const SoundSystemParam& param,
                                  void* workMem, u32 workMemSize) {
    NW4R_SND_SOUNDSYSTEM_ASSERTMSG(
        146, (reinterpret_cast<u32>(workMem) & 31) == 0,
        "NW4R:Alignment Error(0x%x)\n"
        "workMem must be aligned to 32 bytes boundary.",
        workMem);
    NW4R_SND_SOUNDSYSTEM_ASSERT(147,
                                workMemSize >= GetRequiredMemSize( param ));

    if (sInitialized) {
        return;
    }

    sInitialized = true;

    OSRegisterVersion(NW4R_SND_Version_);

    detail::AxManager::GetInstance().Init();

    SCInit();
    u32 initStatus;
    do {
        initStatus = SCCheckStatus();
    } while (initStatus == SC_STATUS_BUSY);
    NW4R_SND_SOUNDSYSTEM_ASSERT(173, initStatus == SC_STATUS_OK);

    switch (SCGetSoundMode()) {
    case SC_SOUND_MODE_MONO:
        detail::AxManager::GetInstance().SetOutputMode(OUTPUT_MODE_MONO);
        break;

    case SC_SOUND_MODE_STEREO:
        detail::AxManager::GetInstance().SetOutputMode(OUTPUT_MODE_STEREO);
        break;

    case SC_SOUND_MODE_SURROUND:
        detail::AxManager::GetInstance().SetOutputMode(OUTPUT_MODE_DPL2);
        break;

    default:
        detail::AxManager::GetInstance().SetOutputMode(OUTPUT_MODE_STEREO);
        break;
    }

    detail::RemoteSpeakerManager::GetInstance().Setup();

    u8* ptr = static_cast<u8*>(workMem);

    void* dvdThreadStack = ptr;
    ptr += param.dvdThreadStackSize;

    void* soundThreadStack = ptr;
    ptr += param.soundThreadStackSize;

    sMaxVoices = AXGetMaxVoices();

    void* axVoiceWork = ptr;
    ptr += detail::AxVoiceManager::GetInstance().GetRequiredMemSize(
        sMaxVoices);
    detail::AxVoiceManager::GetInstance().Setup(
        axVoiceWork,
        detail::AxVoiceManager::GetInstance().GetRequiredMemSize(sMaxVoices));

    void* voiceWork = ptr;
    ptr += detail::VoiceManager::GetInstance().GetRequiredMemSize(sMaxVoices);
    detail::VoiceManager::GetInstance().Setup(
        voiceWork,
        detail::VoiceManager::GetInstance().GetRequiredMemSize(sMaxVoices));

    void* channelWork = ptr;
    ptr +=
        detail::ChannelManager::GetInstance().GetRequiredMemSize(sMaxVoices);
    detail::ChannelManager::GetInstance().Setup(
        channelWork,
        detail::ChannelManager::GetInstance().GetRequiredMemSize(sMaxVoices));

    detail::SeqPlayer::InitSeqPlayer();

    bool result = sTaskThread.Create(param.dvdThreadPriority, dvdThreadStack,
                                     param.dvdThreadStackSize);
    NW4R_SND_SOUNDSYSTEM_ASSERT(249, result);

    result = detail::SoundThread::GetInstance().Create(
        param.soundThreadPriority, soundThreadStack,
        param.soundThreadStackSize);
    NW4R_SND_SOUNDSYSTEM_ASSERT(257, result);

    NW4R_SND_SOUNDSYSTEM_ASSERT(
        259, ptr <= reinterpret_cast<u8*>( workMem ) + workMemSize);
}

void SoundSystem::ShutdownSoundSystem() {
    if (!sInitialized) {
        return;
    }

    detail::SoundThread::GetInstance().Shutdown();
    detail::TaskManager::GetInstance().CancelAllTask();
    sTaskThread.Destroy();

    detail::RemoteSpeakerManager::GetInstance().Shutdown();
    detail::ChannelManager::GetInstance().Shutdown();
    detail::VoiceManager::GetInstance().Shutdown();
    detail::AxVoiceManager::GetInstance().Shutdown();
    detail::AxManager::GetInstance().Shutdown();

    sInitialized = false;
}

bool SoundSystem::IsInitializedSoundSystem() {
    return sInitialized;
}

void SoundSystem::WaitForResetReady() {
    if (!sInitialized) {
        return;
    }

    OSTick start = OSGetTick();

    while (!detail::AxManager::GetInstance().IsResetReady()) {
        if (OS_TICKS_TO_SEC(OSGetTick() - start) > 0) {
            nw4r::db::Warning("snd_SoundSystem.cpp", 331,
                              "SoundSystem::WaitForResetReady is TIME OUT.\n");
            break;
        }
    }
}

} // namespace snd
} // namespace nw4r
