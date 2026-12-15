// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void fn_8029252C(char *, char *);
extern char *fn_8027CF48(void);
extern void fn_8027D0E8(char *, char *);
extern void fn_80286768(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047C130[];
extern char lbl_804A9688[];
extern void __dl__FPv(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80284310(char *self, int flag) {
    int i;
    char *cur;
    char *base;

    if (self == 0) {
        return;
    }
    base = lbl_804A9688;
    *(char **)(self + 0) = base;
    *(char **)(self + 0xd8) = base + 0x24;
    *(char **)(self + 0xe4) = base + 0x38;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(unsigned char *)(self + 0xe9) != 0) {
        char *p = self;
        if (self != 0) {
            p = self + 0xdc;
        }
        fn_8029252C(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), p);
        *(unsigned char *)(self + 0xe9) = 0;
    }
    if (*(unsigned char *)(self + 0xe8) != 0) {
        char *q = self;
        if (self != 0) {
            q = self + 0xd0;
        }
        fn_8027D0E8(fn_8027CF48(), q);
        *(unsigned char *)(self + 0xe8) = 0;
    }
    cur = self;
    for (i = 0; i < 16; i++) {
        int ok = 0;
        void *e;
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if (i >= 0 && i < 16) {
            ok = 1;
        }
        if (!ok) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0x272, lbl_8047C130 + 0x12, i, 0, 16);
        }
        e = (i > 15) ? 0 : *(void **)(cur + 0x11c);
        if (e == 0) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        } else {
            char *o;
            void **vt;
            fn_80286768(*(void **)(cur + 0x11c));
            o = *(char **)(self + 0x110);
            vt = *(void ***)o;
            ((void (*)(void *, void *))vt[4])(o, *(void **)(cur + 0x11c));
            *(int *)(cur + 0x11c) = 0;
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        }
        cur += 4;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (flag > 0) {
        __dl__FPv(self);
    }
}
#pragma cplusplus on
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void fn_8029252C(char *, char *);
extern "C" char *fn_8027CF48(void);
extern "C" void fn_8027D0E8(char *, char *);
extern "C" void fn_80286768(void *);
extern "C" void __dl__FPv(void *);
extern "C" char lbl_8047C130[];
extern "C" char lbl_804A9688[];
struct SoundThreadLock80284310 {
    SoundThreadLock80284310() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~SoundThreadLock80284310() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};
#pragma cplusplus reset
