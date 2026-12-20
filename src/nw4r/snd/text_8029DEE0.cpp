// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
typedef struct Node {
    char pad0[0x35];
    unsigned char unk35;
    unsigned char unk36;
    char pad37[0xb5];
    void *unkec;
    struct Node *unkf0;
} Node;

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void fn_80299D54(void *, int);

static void lockSound(void)
{
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

void fn_8029DEE0(char *self, unsigned char flag)
{
    Node *cur;
    int doIt = 0;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    *(unsigned char *)(self + 0xea) = flag != 0;
    if (*(Node **)(self + 0x130) != 0 && (*(Node **)(self + 0x130))->unk36 != 0)
        doIt = 1;
    if (doIt) {
        cur = *(Node **)(self + 0x130);
        if ((unsigned char)flag != (unsigned char)(cur->unk35 != 0)) {
            cur->unk35 = flag;
            fn_80299D54(cur->unkec, flag);
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
} // extern "C"
