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
extern "C" int fn_802805DC(void *);
extern "C" void fn_80299C8C(void *);
extern "C" void fn_8029252C(char *, void *);
extern "C" void fn_802929EC(void *, unsigned int);
extern "C" void fn_80299908(void *);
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
extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern char *GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80299C8C(void *);
extern void fn_8029252C(char *, void *);
extern void fn_80298090(char *, void *);
extern void fn_802929EC(void *, u32);
extern void fn_80299908(void *);
extern int fn_802805DC(void *);
extern char lbl_8047E4CC[];
extern char lbl_804AA7D0[];
extern char lbl_804AA7AC[];
extern char lbl_804AA770[];
extern char lbl_804AA74C[];
extern char lbl_804AA7A0[];
extern char lbl_804AA77C[];
void fn_802945F8(char *self)
{
    int i;
    char *p;
    int level;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    for (i = 0, p = self; i < 8; i++, p += 0x38) {
        if (p[0xb74] != 0 && *(void **)(p + 0xb78) != 0) {
            fn_80299C8C(*(void **)(p + 0xb78));
        }
    }
    if (*(u8 *)(self + 0x11d) != 0) {
        char *q = 0;
        if (self != 0) {
            q = self + 0xd0;
        }
        fn_8029252C(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), q);
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_80298090(GetInstance__Q44nw4r3snd6detail11TaskManagerFv(), self + 0x170);
    {
        volatile int dummy1;
        int level2 = OSDisableInterrupts();
        (void)dummy1;
        while (*(void **)(self + 0x190) != 0) {
            void *node = *(void **)(self + 0x198);
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA770, 0x23d, lbl_804AA74C);
            }
            if ((u32)node - 0x2c == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA7A0, 0x193, lbl_804AA77C);
            }
            fn_80298090(GetInstance__Q44nw4r3snd6detail11TaskManagerFv(), (void *)((u32)node - 0x2c));
        }
        OSRestoreInterrupts(level2);
        (void)&level;
    }
    for (i = 0; i < *(int *)(self + 0x82c); i++) {
        char *e = self + i * 0x34;
        if (*(void **)(e + 0x834) != 0) {
            fn_802929EC(*(void **)(self + 0x820), *(u32 *)(e + 0x834));
        }
        *(void **)(e + 0x834) = 0;
    }
    level = OSDisableInterrupts();
    for (i = 0; i < *(int *)(self + 0x828); i++) {
        char *e = self + 0xb74 + i * 0x38;
        if (*(u8 *)(e) != 0 && *(void **)(e + 4) != 0) {
            fn_80299908(*(void **)(e + 4));
        }
        *(void **)(e + 4) = 0;
    }
    OSRestoreInterrupts(level);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(void **)(self + 0x824) != 0) {
        (*(void (**)(void *))((*(char ***)(self + 0x824))[2] + 0))(*(char **)(self + 0x824));
        *(void **)(self + 0x824) = 0;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    *(u8 *)(self + 0x11e) = 0;
    *(u8 *)(self + 0x11f) = 0;
    *(u8 *)(self + 0x11d) = 0;
    if (fn_802805DC(self + 0x19c) != 0x20) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x1bf, lbl_8047E4CC + 0x4d);
    }
}
