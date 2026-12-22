// nw4r/snd/text_80282E48.cpp: native C++.

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
}

namespace nw4r { namespace ut {
class NonCopyable {
public:
    ~NonCopyable() {}
};
}}

namespace nw4r { namespace snd { namespace detail {
class SoundThread {
public:
    static char* GetInstance();
    class AutoLock : private ut::NonCopyable {
    public:
        AutoLock() {
            OSLockMutex(SoundThread::GetInstance() + 0x354);
        }
        ~AutoLock() {
            OSUnlockMutex(SoundThread::GetInstance() + 0x354);
        }
    };
};
}}}

extern "C" {
void* fn_8027CF48(void);
void fn_8027D14C(void*, int, int, int);
void fn_8027D30C(void*, int, int, int);
}

extern "C" void fn_80282E48(int* self)
{
    void* manager;
    nw4r::snd::detail::SoundThread::AutoLock lock;
    manager = fn_8027CF48();
    fn_8027D14C(manager, self[3], self[5] - self[3], 0);
    manager = fn_8027CF48();
    fn_8027D30C(manager, self[3], self[5] - self[3], 0);
    self[5] = self[3];
}
