// snd_RemoteSpeaker.cpp: native C++ (nw4r::snd::RemoteSpeaker).

extern "C" {
extern void OSCreateAlarm(void *);
extern void OSSetAlarmUserData(void *, void *);
}

namespace nw4r { namespace snd {

class RemoteSpeaker {
public:
    RemoteSpeaker();
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

RemoteSpeaker::RemoteSpeaker() {
    char *p = (char *)this;
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0;
    *(int *)(p + 8) = 0;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x38) = 0;
    OSCreateAlarm(p + 0x40);
    OSSetAlarmUserData(p + 0x40, p);
    OSCreateAlarm(p + 0x70);
    OSSetAlarmUserData(p + 0x70, p);
}

}} // namespace nw4r::snd
