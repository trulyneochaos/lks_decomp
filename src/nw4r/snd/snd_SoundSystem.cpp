// snd_SoundSystem.cpp: native C++ (nw4r::snd::SoundSystem).

extern "C" {
extern char sTaskThread__Q34nw4r3snd11SoundSystem[];
extern unsigned char lbl_80557AF0;
extern void GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void Shutdown__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void fn_802981F8(void);
extern void Destroy__Q44nw4r3snd6detail10TaskThreadFv(char *);
extern void GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
extern void Shutdown__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
extern void GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(void);
extern void fn_8027BAC0(void);
extern void GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void Shutdown__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void Shutdown__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void Shutdown__Q44nw4r3snd6detail9AxManagerFv(void);
}

namespace nw4r { namespace snd {

class SoundSystem {
public:
    static void ShutdownSoundSystem();
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

void SoundSystem::ShutdownSoundSystem() {
    if (lbl_80557AF0 != 0) {
        GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
        Shutdown__Q44nw4r3snd6detail11SoundThreadFv();
        GetInstance__Q44nw4r3snd6detail11TaskManagerFv();
        fn_802981F8();
        Destroy__Q44nw4r3snd6detail10TaskThreadFv(sTaskThread__Q34nw4r3snd11SoundSystem);
        GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv();
        Shutdown__Q44nw4r3snd6detail20RemoteSpeakerManagerFv();
        GetInstance__Q44nw4r3snd6detail14ChannelManagerFv();
        fn_8027BAC0();
        GetInstance__Q44nw4r3snd6detail12VoiceManagerFv();
        Shutdown__Q44nw4r3snd6detail12VoiceManagerFv();
        GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();
        Shutdown__Q44nw4r3snd6detail14AxVoiceManagerFv();
        GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        Shutdown__Q44nw4r3snd6detail9AxManagerFv();
        lbl_80557AF0 = 0;
    }
}

}} // namespace nw4r::snd

extern "C" {

unsigned char fn_80291CF8(void)
{
    return lbl_80557AF0;
}

}
