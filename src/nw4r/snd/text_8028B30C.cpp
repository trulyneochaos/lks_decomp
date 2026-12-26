// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047DD70[];
extern char *lbl_80556580;
extern unsigned char lbl_80557AF0;
extern int sMaxVoices__Q34nw4r3snd11SoundSystem;
extern char sTaskThread__Q34nw4r3snd11SoundSystem[];
extern int AXGetMaxVoices(void);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern int GetRequiredMemSize__Q44nw4r3snd6detail12VoiceManagerFi(void *, int);
extern int GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(void *, int);
extern int GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi(void *, int);
extern void Setup__Q44nw4r3snd6detail14AxVoiceManagerFPvUl(void *, void *, int);
extern void Setup__Q44nw4r3snd6detail12VoiceManagerFPvUl(void *, void *, int);
extern void Setup__Q44nw4r3snd6detail14ChannelManagerFPvUl(void *, void *, int);
extern void InitSeqPlayer__Q44nw4r3snd6detail9SeqPlayerFv(void);
extern void Init__Q44nw4r3snd6detail9AxManagerFv(void *);
extern void SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(void *, int);
extern void Setup__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void *);
extern int Create__Q44nw4r3snd6detail10TaskThreadFlPvUl(void *, void *, int, int);
extern int Create__Q44nw4r3snd6detail11SoundThreadFlPvUl(void *, int, void *, int);
extern unsigned int SCInit(void);
extern unsigned int SCCheckStatus(void);
extern unsigned char SCGetSoundMode(void);
extern void OSRegisterVersion(const char *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
void InitSoundSystem__Q34nw4r3snd11SoundSystemFRCQ44nw4r3snd11SoundSystem16SoundSystemParamPvUl(unsigned char *self, int a, int b)
{
    int voices;
    int v1, v2, c, base, ptr, p;

    if (a & 0x1f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0x92, lbl_8047DD70 + 0x86, a);
    }
    if (*(unsigned int *)(self + 4) & 7) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0x6c, lbl_8047DD70 + 0x14);
    }
    if (*(unsigned int *)(self + 0xc) & 7) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0x6d, lbl_8047DD70 + 0x4e);
    }
    voices = AXGetMaxVoices();
    v1 = GetRequiredMemSize__Q44nw4r3snd6detail12VoiceManagerFi(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), voices);
    v2 = GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), voices);
    base = v2 + *(int *)(self + 4);
    ptr = v1 + *(int *)(self + 0xc);
    c = GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi(GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(), voices);
    if ((unsigned int)b < (unsigned int)(c + (base + ptr))) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0x93, lbl_8047DD70 + 0xcf);
    }
    if (lbl_80557AF0 == 0) {
        unsigned int status;
        unsigned char soundMode;
        lbl_80557AF0 = 1;
        OSRegisterVersion(*(char **)&lbl_80556580);
        Init__Q44nw4r3snd6detail9AxManagerFv(GetInstance__Q44nw4r3snd6detail9AxManagerFv());
        SCInit();
        status = SCCheckStatus();
        if (status == 1) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0xad, lbl_8047DD70 + 0x110);
        } else if (status != 0) {
            soundMode = SCGetSoundMode();
            switch (soundMode) {
            case 0:
            case 1:
                SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 3);
                break;
            case 2:
                SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 0);
                break;
            case 3:
                SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 2);
                break;
            default:
                SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 0);
                break;
            }
        }
        Setup__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv());
        p = a + *(int *)(self + 0xc);
        v1 = p + *(int *)(self + 4);
        sMaxVoices__Q34nw4r3snd11SoundSystem = AXGetMaxVoices();
        Setup__Q44nw4r3snd6detail14AxVoiceManagerFPvUl(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), (void *)p, GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), sMaxVoices__Q34nw4r3snd11SoundSystem));
        Setup__Q44nw4r3snd6detail12VoiceManagerFPvUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), (void *)v1, GetRequiredMemSize__Q44nw4r3snd6detail12VoiceManagerFi(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), sMaxVoices__Q34nw4r3snd11SoundSystem));
        Setup__Q44nw4r3snd6detail14ChannelManagerFPvUl(GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(), (void *)p, GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi(GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(), sMaxVoices__Q34nw4r3snd11SoundSystem));
        InitSeqPlayer__Q44nw4r3snd6detail9SeqPlayerFv();
    }
    if (!Create__Q44nw4r3snd6detail10TaskThreadFlPvUl(sTaskThread__Q34nw4r3snd11SoundSystem, (void *)(a + *(int *)(self + 0xc)), *(int *)(self + 8), 0)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0xf9, lbl_8047DD70 + 0x141);
    }
    if (!Create__Q44nw4r3snd6detail11SoundThreadFlPvUl(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), *(int *)self, (void *)base, *(int *)(self + 0x4))) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0x101, lbl_8047DD70 + 0x141);
    }
    if ((unsigned int)v1 < (unsigned int)(a + b)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DD70, 0x103, lbl_8047DD70 + 0x15e);
    }
}
