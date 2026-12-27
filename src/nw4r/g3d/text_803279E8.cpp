// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char *, char *);
extern "C" char *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern "C" void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(char *, char *);
extern "C" void fn_80286768(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_8047C130[];
extern "C" char lbl_804A9688[];
extern "C" void __dl__FPv(void *);
struct SoundThreadLock80284310 {
    unsigned char pad[4];
    SoundThreadLock80284310() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~SoundThreadLock80284310() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};
#define ETHREADLOCK80284310(name) struct SoundThreadLock80284310 name
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void __dt__Q44nw4r3snd6detail9SeqPlayerFv(char *self, int flag) {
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
        UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), p);
        *(unsigned char *)(self + 0xe9) = 0;
    }
    if (*(unsigned char *)(self + 0xe8) != 0) {
        char *q = self;
        if (self != 0) {
            q = self + 0xd0;
        }
        UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), q);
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
            void *vt;
            fn_80286768(*(void **)(cur + 0x11c));
            o = *(char **)(self + 0x110);
            vt = *(void **)o;
            ((void (*)(void *, void *))*(void **)((char *)vt + 0x10))(o, *(void **)(cur + 0x11c));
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
