// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x8c];
    int channelCount;
    int voiceOutCount;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    char pad2[0x38 - 0x30];
    void *voices[0x20];
} Voice;
extern char lbl_804810C4[];
extern char lbl_804AA9E8[];
extern char lbl_804AA9C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void *fn_802781B4(char *self, unsigned int prio, void *userContext, void *callback);
extern void fn_80278358(void *, void *);
extern void fn_80275398(void **, int);
extern void fn_80298ED0_actual(void *, int, int, int, int);
extern char fn_8029AB30[];
