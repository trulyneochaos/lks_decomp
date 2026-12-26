#include <nw4r/snd/snd_RemoteSpeakerManager.h>

#include <nw4r/db_assert.h>
#include <revolution/AX.h>

#define NW4R_SND_RSM_ASSERTMSG(line, exp, ...)                                 \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_RemoteSpeakerManager.cpp", line,             \
                             __VA_ARGS__))
#define NW4R_SND_RSM_ASSERT(line, exp)                                         \
    NW4R_SND_RSM_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_RSM_MINMAXLT_ASSERT(line, exp, min, max)                      \
    NW4R_SND_RSM_ASSERTMSG(line, (min) <= (exp) && (exp) < (max),              \
                           #exp " is out of bounds(%d)\n%d <= " #exp           \
                                " < %d not satisfied.",                        \
                           (exp), (min), (max))

namespace nw4r {
namespace snd {
namespace detail {

RemoteSpeakerManager& RemoteSpeakerManager::GetInstance() {
    static RemoteSpeakerManager instance;
    return instance;
}

RemoteSpeakerManager::RemoteSpeakerManager() : mInitialized(false) {
    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++) {
        mSpeaker[i].SetChannelIndex(i);
    }
}

RemoteSpeaker& RemoteSpeakerManager::GetRemoteSpeaker(int channelIndex) {
    NW4R_SND_RSM_MINMAXLT_ASSERT(71, channelIndex, 0, WPAD_MAX_CONTROLLERS);
    return mSpeaker[channelIndex];
}

void RemoteSpeakerManager::Setup() {
    if (mInitialized) {
        return;
    }

    OSCreateAlarm(&mRemoteSpeakerAlarm);

    OSSetPeriodicAlarm(&mRemoteSpeakerAlarm, OSGetTime(),
                       OS_NSEC_TO_TICKS(SPEAKER_ALARM_PERIOD_NSEC),
                       RemoteSpeakerAlarmProc);

    mInitialized = true;
}

void RemoteSpeakerManager::Shutdown() {
    if (!mInitialized) {
        return;
    }

    OSCancelAlarm(&mRemoteSpeakerAlarm);
    mInitialized = false;
}

void RemoteSpeakerManager::RemoteSpeakerAlarmProc(OSAlarm* alarm,
                                                  OSContext* context) {
#pragma unused(context)

    RemoteSpeakerManager& manager = GetInstance();
    NW4R_SND_RSM_ASSERT(137, &manager.mRemoteSpeakerAlarm == alarm);

    if (AXRmtGetSamplesLeft() < RemoteSpeaker::SAMPLES_PER_AUDIO_PACKET) {
        return;
    }

    s16 samples[RemoteSpeaker::SAMPLES_PER_AUDIO_PACKET];

    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++) {
        if (manager.mSpeaker[i].IsAvailable()) {
            s32 sampleSize = AXRmtGetSamples(
                i, samples, RemoteSpeaker::SAMPLES_PER_AUDIO_PACKET);
            if (sampleSize != RemoteSpeaker::SAMPLES_PER_AUDIO_PACKET) {
                nw4r::db::Warning("snd_RemoteSpeakerManager.cpp", 153,
                                  "wrong remote sample size");
            }

            manager.mSpeaker[i].UpdateStreamData(samples);
        }

        manager.mSpeaker[i].Update();
    }

    AXRmtAdvancePtr(RemoteSpeaker::SAMPLES_PER_AUDIO_PACKET);
}

} // namespace detail
} // namespace snd
} // namespace nw4r
