#include <nw4r/snd/snd_BasicPlayer.h>

#include <nw4r/db_assert.h>
#include <nw4r/snd/snd_BasicSound.h>

#define NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(line, exp, min, max)              \
    ((min) <= (exp) && (exp) < (max)                                           \
         ? (void)0                                                             \
         : nw4r::db::Panic("snd_BasicPlayer.cpp", line,                        \
                           #exp " is out of bounds(%d)\n%d <= " #exp          \
                                " < %d not satisfied.",                        \
                           (exp), (min), (max)))

namespace nw4r {
namespace snd {
namespace detail {

BasicPlayer::BasicPlayer() : mId(BasicSound::INVALID_ID) {
    InitParam();
}

void BasicPlayer::InitParam() {
    mPlayerParamSet.Init();
}

void BasicPlayer::SetFxSend(AuxBus bus, f32 send) {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(37, bus, 0, AUX_BUS_NUM);
    mPlayerParamSet.fxSend[bus] = send;
}

f32 BasicPlayer::GetFxSend(AuxBus bus) const {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(43, bus, 0, AUX_BUS_NUM);
    return mPlayerParamSet.fxSend[bus];
}

void BasicPlayer::SetRemoteOutVolume(int remoteIndex, f32 volume) {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(50, remoteIndex, 0, 4);
    mPlayerParamSet.remoteOutVolume[remoteIndex] = volume;
}

f32 BasicPlayer::GetRemoteOutVolume(int remoteIndex) const {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(56, remoteIndex, 0, 4);
    return mPlayerParamSet.remoteOutVolume[remoteIndex];
}

void BasicPlayer::SetRemoteSend(int remoteIndex, f32 send) {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(62, remoteIndex, 0, 4);
    mPlayerParamSet.remoteSend[remoteIndex] = send;
}

f32 BasicPlayer::GetRemoteSend(int remoteIndex) const {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(68, remoteIndex, 0, 4);
    return mPlayerParamSet.remoteSend[remoteIndex];
}

void BasicPlayer::SetRemoteFxSend(int remoteIndex, f32 send) {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(74, remoteIndex, 0, 4);
    mPlayerParamSet.remoteFxSend[remoteIndex] = send;
}

f32 BasicPlayer::GetRemoteFxSend(int remoteIndex) const {
    NW4R_SND_BASICPLAYER_MINMAXLT_ASSERT(80, remoteIndex, 0, 4);
    return mPlayerParamSet.remoteFxSend[remoteIndex];
}

} // namespace detail
} // namespace snd
} // namespace nw4r
