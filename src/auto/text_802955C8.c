// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
extern char lbl_8047E4CC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void fn_80296824(void);
extern int AllocVoice__Q44nw4r3snd6detail12VoiceManagerFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(void *self, int channels, int voices, int priority, void *callback, void *callbackArg);
extern void Free__Q44nw4r3snd6detail5VoiceFv(void *);
#pragma use_lmw_stmw on
static inline int LockInterrupts(AutoInterruptLock *lock)
{
    lock->mIntrStatus = OSDisableInterrupts();
    return lock->mIntrStatus;
}

int fn_802955C8(void *self, int voices)
{
    char *entry;
    char *p;
    int count;
    int i;
    void *param;
    void *instance;
    AutoInterruptLock lock;

    lock.mIntrStatus = OSDisableInterrupts();
    if (*(int *)((char *)self + 0x820) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x3ec, lbl_8047E4CC + 0x38f);
    entry = (char *)self + 0xb74;
    count = 0;
    p = entry;
    while (count < *(int *)((char *)self + 0x828)) {
        if (*(unsigned char *)p != 0) {
            instance = GetInstance__Q44nw4r3snd6detail12VoiceManagerFv();
            if (AllocVoice__Q44nw4r3snd6detail12VoiceManagerFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(instance, *(int *)(p + 0xc), voices, 0xff, fn_80296824, p) == 0) {
                param = 0;
                i = 0;
                while (i < count) {
                    if (*(void **)(entry + 4) != 0) {
                        Free__Q44nw4r3snd6detail5VoiceFv(*(void **)(entry + 4));
                        *(void **)(entry + 4) = 0;
                    }
                    entry += 0x38;
                    i++;
                }
                OSRestoreInterrupts(lock.mIntrStatus);
                return 0;
            }
            *(void **)(p + 4) = param;
            *(unsigned char *)((char *)param + 0xa1) = 1;
        }
        p += 0x38;
        count++;
    }
    OSRestoreInterrupts(lock.mIntrStatus);
    return 1;
}
