// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on

extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" char *GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(int);
extern "C" int CountImpl__Q44nw4r3snd6detail8PoolImplCFv(void *);
extern "C" void Stop__Q44nw4r3snd6detail5VoiceFv(void *);
extern "C" void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char *, void *);
extern "C" void fn_802929EC(void *, unsigned int);
extern "C" void Free__Q44nw4r3snd6detail5VoiceFv(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_8047E4CC[];
extern "C" char lbl_804AA7D0[];
extern "C" char lbl_804AA7AC[];
extern "C" char lbl_804AA770[];
extern "C" char lbl_804AA74C[];
extern "C" char lbl_804AA7A0[];
extern "C" char lbl_804AA77C[];

struct AutoInterruptLock {
    int mIntrStatus;

    AutoInterruptLock() : mIntrStatus(OSDisableInterrupts()) {}
    ~AutoInterruptLock() { OSRestoreInterrupts(mIntrStatus); }
};


typedef unsigned char u8;
typedef unsigned int u32;

extern "C" void *CancelTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4Task(char *, void *);

extern "C" void fn_802945F8(char *self)
{
    int i;
    char *p;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    for (i = 0, p = self; i < 8; i++, p += 0x38) {
        if (p[0xb74] != 0 && *(void **)(p + 0xb78) != 0) {
            Stop__Q44nw4r3snd6detail5VoiceFv(*(void **)(p + 0xb78));
        }
    }
    if (*(u8 *)(self + 0x11d) != 0) {
        char *q = 0;
        if (self != 0) {
            q = self + 0xd0;
        }
        UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), q);
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    CancelTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4Task(GetInstance__Q44nw4r3snd6detail11TaskManagerFv(), self + 0x170);
    {
        AutoInterruptLock lock;
        while (*(void **)(self + 0x190) != 0) {
            char *node = *(char **)(self + 0x198);
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA770, 0x23d, lbl_804AA74C);
            }
            if (node - 0xc == (char *)0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA7A0, 0x193, lbl_804AA77C);
            }
            node -= 0xc;
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA7D0, 0x1fb, lbl_804AA7AC);
            }
            CancelTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4Task(GetInstance__Q44nw4r3snd6detail11TaskManagerFv(), node);
        }
    }
    for (i = 0; i < *(int *)(self + 0x82c); i++) {
        char *e = self + i * 0x34;
        if (*(void **)(e + 0x834) != 0) {
            fn_802929EC(*(void **)(self + 0x820), *(u32 *)(e + 0x834));
        }
        *(void **)(e + 0x834) = 0;
    }
    {
        AutoInterruptLock lock;
        for (i = 0; i < *(int *)(self + 0x828); i++) {
            char *e = self + 0xb74 + i * 0x38;
            if (*(u8 *)(e) != 0 && *(void **)(e + 4) != 0) {
                Free__Q44nw4r3snd6detail5VoiceFv(*(void **)(e + 4));
            }
            *(void **)(e + 4) = 0;
        }
    }
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(void **)(self + 0x824) != 0) {
        (*(void (**)(void *))((*(char ***)(self + 0x824))[2] + 0))(*(char **)(self + 0x824));
        *(void **)(self + 0x824) = 0;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    *(u8 *)(self + 0x11e) = 0;
    *(u8 *)(self + 0x11f) = 0;
    *(u8 *)(self + 0x11d) = 0;
    if (CountImpl__Q44nw4r3snd6detail8PoolImplCFv(self + 0x19c) != 0x20) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x1bf, lbl_8047E4CC + 0x4d);
    }
}
