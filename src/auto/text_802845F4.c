// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj845F4 Obj845F4;

extern int fn_802845F4_fn(int a, void *o);

static inline int fn_802845F4_call0(void *o)
{
    return ((int (*)(void *))(*(void ***)(*(char **)o))[0])(o);
}

static inline int fn_802845F4_callC(void *o, char *p)
{
    return ((int (*)(void *, char *))(*(void ***)(*(char **)o))[3])(o, p);
}

static inline int fn_802845F4_call10(void *o, char *p)
{
    return ((int (*)(void *, char *))(*(void ***)(*(char **)o))[4])(o, p);
}

#pragma cplusplus on
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
class SafeObj845F4 {
public:
    virtual int fn0();
    virtual void reserved1();
    virtual void reserved2();
    virtual int OnUpdateFrameSoundThread(char *);
    virtual void reserved4();
    virtual void OnShutdownSoundThread();
};

class GuardLock845F4 {
public:
    int dummy;
    GuardLock845F4() { lock(); }
    ~GuardLock845F4() { unlock(); }
    static void lock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    static void unlock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};

static inline int countBits(unsigned int m)
{
    int c = 0;
    while (m != 0) {
        if (m & 1) {
            c++;
        }
        m >>= 1;
    }
    return c;
}
extern "C" void fn_8029252C(char *, char *);
extern "C" char *fn_8027CF48(void);
extern "C" void fn_8027D0E8(char *, char *);
extern "C" void fn_80286768(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_8047C130[];
extern "C" unsigned int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(unsigned int);
extern "C" void fn_802844D4(char *, char *, void *);
extern "C" void fn_80286374(char *, int);
#pragma cplusplus reset
#pragma use_lmw_stmw on
void fn_802845F4(char *self, void *obj, unsigned int mask, int a, void *b)
{
    int i;
    char *cur;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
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
    for (i = 0; i < 16; i++, cur += 4) {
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
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_802844D4(self, (char *)a, b);
    {
        unsigned int saved = OSDisableInterrupts();
        int c = 0;
        unsigned int m = mask;
        while (m != 0) {
            if (m & 1) {
                c++;
            }
            m >>= 1;
        }
        if (c > fn_802845F4_call0(obj)) {
            OSRestoreInterrupts(saved);
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return;
        }
        OSRestoreInterrupts(saved);
    }
    cur = self;
    for (i = 0; i < 16 && mask != 0; i++, cur += 4, mask >>= 1) {
        int id = fn_802845F4_callC(obj, self);
        if (id == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0xc7, lbl_8047C130 + 0x51);
        }
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if (i > 15) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            continue;
        }
        *(int *)(cur + 0x11c) = id;
        fn_80286374((char *)id, i);
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    }
    {
        unsigned int saved = OSDisableInterrupts();
        int c = 0;
        unsigned int m = mask;
        while (m != 0) {
            if (m & 1) {
                c++;
            }
            m >>= 1;
        }
        if (c <= fn_802845F4_call0(obj)) {
            char *q = self;
            if (self != 0) {
                q = self + 0xd0;
            }
            fn_8027D0E8(fn_8027CF48(), q);
            *(void **)(self + 0x110) = obj;
            *(unsigned char *)(self + 0xe8) = 1;
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        } else {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        }
        OSRestoreInterrupts(saved);
    }
    return;
}
