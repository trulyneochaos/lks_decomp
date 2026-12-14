// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);

static inline char *SoundMutex(void)
{
    return GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354;
}
#pragma cplusplus on
struct SoundLock {
    SoundLock() { OSLockMutex(SoundMutex()); }
    ~SoundLock() { OSUnlockMutex(SoundMutex()); }
};
struct SoundPlayer {
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual int Update(int);
};
extern "C" int fn_80286958(char *self, int arg)
{
    int r;
    int i;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(unsigned char *) (self + 5) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    if (*(short *) (self + 0xa8) < *(short *) (self + 0xa6))
        *(short *) (self + 0xa8) = *(short *) (self + 0xa8) + 1;
    if (*(short *) (self + 0xae) < *(short *) (self + 0xac))
        *(short *) (self + 0xae) = *(short *) (self + 0xae) + 1;
    if (*(short *) (self + 0xb4) < *(short *) (self + 0xb2))
        *(short *) (self + 0xb4) = *(short *) (self + 0xb4) + 1;
    if (*(unsigned char *) (self + 0x7e) != 0) {
        if (*(int *) (self + 0xf0) != 0) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 1;
        }
        *(unsigned char *) (self + 0x7e) = 0;
    }
    if (*(int *) (self + 0x78) > 0) {
        r = *(int *) (self + 0x78) - 1;
        *(int *) (self + 0x78) = r;
        if (r > 0) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 1;
        }
    }
    if (*(int *) (self + 0x54) == 0)
        goto out;
    while (*(int *) (self + 0x78) == 0 && !*(unsigned char *)(self + 0x7e)) {
        i = (*(int (**) (char *, int)) (*(int *) self + 0xc))(self, arg);
        if (i == 1) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return -1;
        }
    }
out:
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 1;
}
