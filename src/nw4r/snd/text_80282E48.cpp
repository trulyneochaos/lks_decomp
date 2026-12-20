// nw4r/snd/text_80282E48.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class SoundThread {
public:
    static char* GetInstance();
};
}}}

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
}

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
inline ResourceLock::ResourceLock() { OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
inline ResourceLock::~ResourceLock() { OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
}

extern "C" {
void* fn_8027CF48(void);
void fn_8027D14C(void*, int, int, int);
void fn_8027D30C(void*, int, int, int);
}

extern "C" void fn_80282E48(int* self)
{
    void* manager;
    ResourceLock lock;
    manager = fn_8027CF48();
    fn_8027D14C(manager, self[3], self[5] - self[3], 0);
    manager = fn_8027CF48();
    fn_8027D30C(manager, self[3], self[5] - self[3], 0);
    self[5] = self[3];
}
