// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
class Guard80284A18 {
public:
    char *p1;
    char *p2;
    static void lock(Guard80284A18 *g) { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    static void unlock(Guard80284A18 *g) { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    Guard80284A18() { lock(this); }
    ~Guard80284A18() { unlock(this); }
};
#pragma cplusplus reset

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char *, char *);
extern char *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(char *, char *);
extern void fn_80286768(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047C130[];

typedef struct Vt80284A18 {
    char pad[0x10];
    void (*fn)(void *, void *);
} Vt80284A18;

typedef struct Obj80284A18 {
    Vt80284A18 *vt;
} Obj80284A18;

void fn_80284A18(char *self) {
    int i;
    char *cur = self;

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
        if (i > 15) {
            e = 0;
        } else {
            e = *(void **)(cur + 0x11c);
        }
        if (e != 0) {
            Obj80284A18 *o;
            fn_80286768(*(void **)(cur + 0x11c));
            o = *(Obj80284A18 **)(self + 0x110);
            o->vt->fn(o, *(void **)(cur + 0x11c));
            *(int *)(cur + 0x11c) = 0;
        }
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        cur += 4;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
