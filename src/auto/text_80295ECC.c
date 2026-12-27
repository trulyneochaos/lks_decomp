// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
struct _INTERRUPT {
    int state;
};
extern void fn_80295DC8(char *, int, int);
extern int GetFormat__Q44nw4r3snd6detail5VoiceCFv(void *);
extern void SetVoiceType__Q44nw4r3snd6detail5VoiceFQ54nw4r3snd6detail7AxVoice9VoiceType(void *, int);
extern void SetAdpcmLoop__Q44nw4r3snd6detail5VoiceFiPCQ44nw4r3snd6detail14AdpcmLoopParam(void *, int, char *);
extern void fn_80296104(char *, int);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern char lbl_8047E4CC[];
#pragma use_lmw_stmw on
void fn_80295ECC(char *p)
{
    int i;
    char *track;
    int cur;
    int lim;
    *(int *)(p + 0x158) = *(int *)(p + 0x158) + 1;
    if (*(int *)(p + 0x158) > *(int *)(p + 0x160)) {
        if (*(unsigned char *)(p + 0xe0)) {
            cur = *(int *)(p + 0x12c);
            lim = 0x7fffffff;
            *(int *)(p + 0x158) = *(int *)(p + 0x15c);
            if (cur < lim) {
                lim = cur + 1;
                cur = *(int *)(p + 0x150);
                *(int *)(p + 0x12c) = lim;
                fn_80295DC8(p, 0, cur * *(int *)(p + 0x104));
                goto br;
            }
        }
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x56a, lbl_8047E4CC + 0x19d);
    }
br:
    *(int *)(p + 0x154) = *(int *)(p + 0x154) + 1;
    if (*(int *)(p + 0x154) >= *(int *)(p + 0x150)) {
        int v = *(int *)(p + 0x144);
        *(int *)(p + 0x154) = 0;
        *(int *)(p + 0x150) = v;
        fn_80295DC8(p, 0, v * *(int *)(p + 0x104));
    }
    if (*(int *)(p + 0x154) == *(int *)(p + 0x150) - 1) {
        if (!*(unsigned char *)(p + 0x127) && *(unsigned char *)(p + 0x128)) {
            volatile int idx;
            int j;
            for (i = 0, track = p + 0xb74; i < *(int *)(p + 0x828); i++, track += 0x38) {
                int *voice;
                if (!*(unsigned char *)track)
                    continue;
                voice = *(int **)(track + 4);
                if (voice == 0 || GetFormat__Q44nw4r3snd6detail5VoiceCFv(voice) != 3)
                    continue;
                if (!*(unsigned char *)(p + 0x128))
                    Warning__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x58a, lbl_8047E4CC + 0x439);
                idx = OSDisableInterrupts();
                for (j = 0; j < *(int *)(track + 0xc); j++) {
                    char *channel;
                    unsigned short param[3];
                    if (j >= 2)
                        channel = 0;
                    else if ((int)(unsigned char)track[16 + j] >= 16)
                        channel = 0;
                    else
                        channel = p + (unsigned char)track[16 + j] * 0x34 + 0x834;
                    param[0] = *(unsigned short *)(channel + 0x32);
                    param[1] = 0;
                    param[2] = 0;
                    SetAdpcmLoop__Q44nw4r3snd6detail5VoiceFiPCQ44nw4r3snd6detail14AdpcmLoopParam(voice, j, (char *)param);
                }
                SetVoiceType__Q44nw4r3snd6detail5VoiceFQ54nw4r3snd6detail7AxVoice9VoiceType(voice, 1);
                OSRestoreInterrupts(idx);
            }
            *(unsigned char *)(p + 0x128) = 0;
            *(unsigned char *)(p + 0x127) = 0;
        }
    }
    if (*(int *)(p + 0x158) == *(int *)(p + 0x160) - 1)
        fn_80296104(p, *(int *)(p + 0x154) + 1);
}
