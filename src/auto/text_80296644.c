// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x123];
    unsigned char unk123;
    unsigned char unk124;
    unsigned char unk125;
    char pad126[0xa4e];
    unsigned char unkb74;
    int unkb78;
} Ctx;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Pause__Q44nw4r3snd6detail5VoiceFb(void *, int);

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Pause__Q44nw4r3snd6detail5VoiceFb(void *, int);
void fn_80296644(char *self)
{
    int *level;
    int flag;
    char *cur;
    int i;

    level = (int *)((char *)__builtin_frame_address(0) - 8);
    *level = OSDisableInterrupts();
    flag = 0;
    if (*(unsigned char *)(self + 0x123) != 0)
        flag = 1;
    if (*(unsigned char *)(self + 0x125) != 0)
        flag = 1;
    if (flag != *(unsigned char *)(self + 0x124)) {
        cur = self;
        for (i = 0; i < *(int *)(self + 0x828); i++) {
            if (*(unsigned char *)(cur + 0xb74) != 0 && *(int *)(cur + 0xb78) != 0)
                Pause__Q44nw4r3snd6detail5VoiceFb(*(void **)(cur + 0xb78), flag);
            cur += 0x38;
        }
        *(unsigned char *)(self + 0x124) = flag;
    }
    OSRestoreInterrupts(*level);
}
