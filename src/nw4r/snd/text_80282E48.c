// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);

namespace {
class ResourceLockBase {
    int reserved;
public:
    ~ResourceLockBase() {}
};

class ResourceLock : public ResourceLockBase {
    int reserved;
public:
    ResourceLock();
    ~ResourceLock();
};
inline ResourceLock::ResourceLock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
inline ResourceLock::~ResourceLock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
}

extern "C" void *fn_8027CF48(void);
extern "C" void fn_8027D14C(void *, int, int, int);
extern "C" void fn_8027D30C(void *, int, int, int);
extern "C" void fn_80282E48(int *self)
{
    void *manager;
    ResourceLock lock;
    manager = fn_8027CF48();
    fn_8027D14C(manager, self[3], self[5] - self[3], 0);
    manager = fn_8027CF48();
    fn_8027D30C(manager, self[3], self[5] - self[3], 0);
    self[5] = self[3];
}
#pragma cplusplus off
