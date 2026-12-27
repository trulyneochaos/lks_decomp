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
class UnsafeObj845F4;
extern UnsafeObj845F4 *fn_dummy845F4();
class UnsafeObj845F4 {
public:
    virtual int fn0();
    virtual void reserved1();
    virtual void reserved2();
    virtual int OnUpdateFrameSoundThread(char *);
    virtual void reserved4();
    virtual void OnShutdownSoundThread();
};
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
extern "C" void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char *, char *);
extern "C" char *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern "C" void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(char *, char *);
extern "C" void fn_80286768(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_8047C130[];
extern "C" unsigned int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(unsigned int);
extern "C" void fn_802844D4(char *, char *, void *);
extern "C" void fn_80286374(char *, int);
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw on
void Setup__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail17SeqTrackAllocatorUliPQ44nw4r3snd6detail14NoteOnCallback(char *self, SafeObj845F4 *obj, unsigned int mask, int a, void *b)
{
    int i;
    char *cur;

    {
        GuardLock845F4 l1;
        GuardLock845F4 l2;
        GuardLock845F4 l3;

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
        for (i = 0; i < 16; i++, cur += 4) {
            int ok = 0;
            SafeObj845F4 *e;
            {
                GuardLock845F4 l4;
                if (i >= 0 && i < 16) {
                    ok = 1;
                }
            }
            if (!ok) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0x272, lbl_8047C130 + 0x12, i, 0, 16);
            }
            e = (i > 15) ? 0 : *(SafeObj845F4 **)(cur + 0x11c);
            if (e == 0) {
                GuardLock845F4 l5;
            } else {
                GuardLock845F4 l6;
                char *o;
                void **vt;
                fn_80286768(*(void **)(cur + 0x11c));
                o = *(char **)(self + 0x110);
                vt = *(void ***)o;
                ((void (*)(void *, void *))vt[4])(o, *(void **)(cur + 0x11c));
                *(int *)(cur + 0x11c) = 0;
            }
        }
        GuardLock845F4 l7;
        GuardLock845F4 l8;
        fn_802844D4(self, (char *)a, b);
        {
            unsigned int saved = OSDisableInterrupts();
            if (countBits(mask) > obj->fn0()) {
                OSRestoreInterrupts(saved);
                GuardLock845F4 l9;
                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
                return;
            }
            OSRestoreInterrupts(saved);
        }
        cur = self;
        for (i = 0; i < 16 && mask != 0; i++, cur += 4, mask >>= 1) {
            SafeObj845F4 *e = (i > 15) ? 0 : *(SafeObj845F4 **)(cur + 0x11c);
            if (mask & 1) {
                e = (SafeObj845F4 *)obj->OnUpdateFrameSoundThread(self);
                if (e == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0xc7, lbl_8047C130 + 0x51);
                }
                GuardLock845F4 l10;
                if (i > 15) {
                    GuardLock845F4 l11;
                } else {
                    *(SafeObj845F4 **)(cur + 0x11c) = e;
                    fn_80286374((char *)e, i);
                }
            }
        }
        {
            unsigned int saved = OSDisableInterrupts();
            if (countBits(mask) <= obj->fn0()) {
                char *q = self;
                if (self != 0) {
                    q = self + 0xd0;
                }
                UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), q);
                *(SafeObj845F4 **)(self + 0x110) = obj;
                *(unsigned char *)(self + 0xe8) = 1;
            }
            OSRestoreInterrupts(saved);
        }
    }
}
