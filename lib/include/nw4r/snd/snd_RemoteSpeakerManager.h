#ifndef NW4R_SND_REMOTE_SPEAKER_MANAGER_H
#define NW4R_SND_REMOTE_SPEAKER_MANAGER_H
#include <nw4r/snd/snd_RemoteSpeaker.h>
#include <revolution/OS.h>
#include <revolution/WPAD.h>

namespace nw4r {
namespace snd {
namespace detail {
class RemoteSpeakerManager {
  public:
    static RemoteSpeakerManager &GetInstance();

    RemoteSpeaker &GetRemoteSpeaker(int channelIndex);

    void Setup();
    void Shutdown();

  private:
    static const int SPEAKER_ALARM_HZ = 150;

    static const int SPEAKER_ALARM_PERIOD_NSEC = 6666667;

  private:
    RemoteSpeakerManager();

    static void RemoteSpeakerAlarmProc(OSAlarm *alarm, OSContext *context);

  private:
    bool mInitialized;                            // at 0x0
    OSAlarm mRemoteSpeakerAlarm;                  // at 0x8
    RemoteSpeaker mSpeaker[WPAD_MAX_CONTROLLERS]; // at 0x38
};
} // NAMESPACE detail
} // NAMESPACE snd
} // NAMESPACE nw4r

#endif
