// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

static inline void LockInterrupts(int *state)
{
    *state = OSDisableInterrupts();
}

static inline void UnlockInterrupts(int *state)
{
    OSRestoreInterrupts(*state);
}
extern void fn_80295DC8(char *, int, int);
extern void fn_8029625C(char *, int);
extern int fn_80299D74(void *);
extern void fn_8029A864(void *, int);
extern void SetAdpcmLoop__Q44nw4r3snd6detail5VoiceFiPCQ44nw4r3snd6detail14AdpcmLoopParam(void *, int, char *);
#pragma use_lmw_stmw on
void fn_80296104(char *p, int index)
{
    if ((unsigned char)p[0xe0]) {
        int next = index + 1;
        volatile int state;
        int i, j;
        char *track;
        if (next >= *(int *)(p + 0x150))
            next -= *(int *)(p + 0x150);
        state = OSDisableInterrupts();
        fn_80295DC8(p, next * *(int *)(p + 0x104), *(int *)(p + 0x10c) + index * *(int *)(p + 0x104));
        if (*(int *)(p + 0xdc) == 3) {
            for (i = 0, track = p + 0xb74; i < *(int *)(p + 0x828); i++, track += 0x38) {
                void *voice;
                if (!(unsigned char)track[0])
                    continue;
                voice = *(void **)(track + 4);
                if (!voice || fn_80299D74(voice) != 3)
                    continue;
                fn_8029A864(voice, 0);
                for (j = 0; j < *(int *)(track + 12); j++) {
                    char *channel;
                    if (j >= 2)
                        channel = 0;
                    else if ((int)(unsigned char)track[16 + j] >= 16)
                        channel = 0;
                    else
                        channel = p + (unsigned char)track[16 + j] * 0x34 + 0x834;
                    SetAdpcmLoop__Q44nw4r3snd6detail5VoiceFiPCQ44nw4r3snd6detail14AdpcmLoopParam(voice, j, channel + 0x2c);
                }
            }
            if (index == *(int *)(p + 0x150) - 1)
                p[0x127] = 1;
        }
        OSRestoreInterrupts(state);
    } else {
        fn_8029625C(p, index);
    }
}
