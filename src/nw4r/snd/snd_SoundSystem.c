#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char sTaskThread__Q34nw4r3snd11SoundSystem[];
extern unsigned char lbl_80557AF0;
extern void GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void fn_802921D8(void);
extern void GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void fn_802981F8(void);
extern void fn_802985FC(char *);
extern void GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
extern void Shutdown__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
extern void GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(void);
extern void fn_8027BAC0(void);
extern void GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void fn_8029BD5C(void);
extern void GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void fn_802778B4(void);
extern void GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void Shutdown__Q44nw4r3snd6detail9AxManagerFv(void);
// nw4r::snd::SoundSystem::ShutdownSoundSystem()
void ShutdownSoundSystem__Q34nw4r3snd11SoundSystemFv(void) {
    if (lbl_80557AF0 != 0) {
        GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
        fn_802921D8();
        GetInstance__Q44nw4r3snd6detail11TaskManagerFv();
        fn_802981F8();
        fn_802985FC(sTaskThread__Q34nw4r3snd11SoundSystem);
        GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv();
        Shutdown__Q44nw4r3snd6detail20RemoteSpeakerManagerFv();
        GetInstance__Q44nw4r3snd6detail14ChannelManagerFv();
        fn_8027BAC0();
        GetInstance__Q44nw4r3snd6detail12VoiceManagerFv();
        fn_8029BD5C();
        GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();
        fn_802778B4();
        GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        Shutdown__Q44nw4r3snd6detail9AxManagerFv();
        lbl_80557AF0 = 0;
    }
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557AF0;
unsigned char fn_80291CF8(void)
{
    return lbl_80557AF0;
}
#pragma pop
