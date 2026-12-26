#include <nw4r/snd/snd_Bank.h>

#include <nw4r/snd/snd_Channel.h>
#include <nw4r/snd/snd_NoteOnCallback.h>
#include <nw4r/ut/ut_algorithm.h>

namespace nw4r {
namespace snd {
namespace detail {

Bank::Bank(const void* bankData)
    : mBankReader(bankData), mWaveDataAddress(NULL) {}

Bank::~Bank() {}

Channel* Bank::NoteOn(const NoteOnInfo& noteOnInfo) const {
    bool result;

    InstInfo instInfo;
    result = mBankReader.ReadInstInfo(&instInfo, noteOnInfo.prgNo,
                                      noteOnInfo.key, noteOnInfo.velocity);
    if (!result) {
        return NULL;
    }

    WaveData waveParam;
    const WaveData* waveInfoAddress;
    result = mBankReader.ReadWaveInfo(&waveParam, instInfo.waveDataLocation,
                                      mWaveDataAddress, &waveInfoAddress);
    if (!result) {
        return NULL;
    }

    int voiceChannelCount =
        ut::Min(waveParam.numChannels, Channel::CHANNEL_MAX);
    Channel* channel = Channel::AllocChannel(
        voiceChannelCount, noteOnInfo.voiceOutCount, noteOnInfo.priority,
        noteOnInfo.channelCallback, noteOnInfo.channelCallbackData);
    if (channel == NULL) {
        return NULL;
    }

    channel->SetKey(noteOnInfo.key);
    channel->SetOriginalKey(instInfo.originalKey);

    f32 initVolume = noteOnInfo.velocity / 127.0f;
    initVolume *= initVolume;
    initVolume *= instInfo.volume / 127.0f;
    channel->SetInitVolume(initVolume);

    channel->SetTune(instInfo.tune);
    channel->SetAttack(instInfo.attack);
    channel->SetHold(instInfo.hold);
    channel->SetDecay(instInfo.decay);
    channel->SetSustain(instInfo.sustain);
    channel->SetRelease(instInfo.release);

    f32 initPan = (instInfo.pan - 64) / 63.0f;
    initPan += noteOnInfo.initPan / 63.0f;
    channel->SetInitPan(initPan);

    channel->SetInitSurroundPan(0.0f);
    channel->SetAlternateAssignId(instInfo.alternateAssign);
    channel->SetReleaseIgnore(instInfo.noteOffType ==
                              InstInfo::NOTE_OFF_TYPE_IGNORE);

    if (instInfo.waveDataLocation.type ==
        InstInfo::WaveDataLocation::WAVE_DATA_LOCATION_CALLBACK) {
        channel->SetWaveDataLocationCallback(
            instInfo.waveDataLocation.callback, waveInfoAddress);
    }

    channel->Start(waveParam, noteOnInfo.length, 0);

    return channel;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
