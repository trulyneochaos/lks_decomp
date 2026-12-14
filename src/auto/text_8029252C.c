// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Lock { void *p; };

#pragma cplusplus on
#pragma use_lmw_stmw on

extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern "C" char lbl_804AA51C[];
extern "C" char lbl_804AA4F8[];

class Guard8029252C {
public:
    char *mutex;
    Guard8029252C() { mutex = GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354; OSLockMutex(mutex); }
    ~Guard8029252C() { OSUnlockMutex(mutex); }
};

class ScopedLockInterface {
public:
    virtual void Lock() = 0;
    virtual void Unlock() = 0;
};

class AutoLock {
public:
    ScopedLockInterface *mLock;

    explicit AutoLock(ScopedLockInterface &rLock)
    {
        mLock = &rLock;
        mLock->Lock();
    }

    ~AutoLock() { mLock->Unlock(); }
};

class SoundLock8029252C : public ScopedLockInterface {
public:
    void Lock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    void Unlock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};

class Lock8029252C {
public:
    char *mutex;
    Lock8029252C(char *m) { mutex = m; OSLockMutex(mutex); }
    ~Lock8029252C() { OSUnlockMutex(mutex); }
};

extern "C" void fn_8029252C(char *self, void *node)
{
    int m = (int)(self + 0x354);

    OSLockMutex((void *)m);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA51C, 0x233, lbl_804AA4F8);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 0x384, node);
    OSUnlockMutex((void *)m);
}
