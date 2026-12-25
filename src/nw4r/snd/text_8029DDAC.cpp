// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char *, void *);
extern char *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(char *, void *);
extern void fn_8029E638(char *);
extern void fn_8027C6C0(void *);
extern void fn_8027CDA8(void *);
#pragma cplusplus on
struct LockGuard {
    char *obj;
    LockGuard(char *o) { obj = o; }
};
#pragma cplusplus reset

void fn_8029DDAC(char *self)
{
    char *p;
    char *obj;
    int ok = 0;
    char *lock = self + 0x10;

    (void)lock;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    lock = self + 0x8;
    (void)lock;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(unsigned char *)(self + 0xe9) != 0) {
        p = self != 0 ? self : self;
        if (self != 0)
            p = self + 0xdc;
        UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), p);
        *(unsigned char *)(self + 0xe9) = 0;
    }
    if (*(unsigned char *)(self + 0xe8) != 0) {
        p = self != 0 ? self : self;
        if (self != 0)
            p = self + 0xd0;
        UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), p);
        *(unsigned char *)(self + 0xe8) = 0;
    }
    lock = self + 0xc;
    (void)lock;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    obj = *(char **)(self + 0x130);
    if (obj != 0 && *(unsigned char *)(obj + 0x36) != 0) {
        ok = 1;
    }
    if (ok) {
        fn_8029E638(self);
    }
    fn_8027C6C0(*(void **)(self + 0x130));
    obj = *(char **)(self + 0x130);
    if (obj != 0) {
        fn_8027CDA8(obj);
    }
    *(int *)(self + 0x130) = 0;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
} // extern "C"
