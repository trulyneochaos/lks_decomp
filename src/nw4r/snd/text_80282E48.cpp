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
void* GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
void Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void*, int, int, int);
void DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void*, int, int, int);
}

extern "C" void fn_80282E48(int* self)
{
    void* manager;
    nw4r::snd::detail::SoundThread::AutoLock lock;
    manager = GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv();
    Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(manager, self[3], self[5] - self[3], 0);
    manager = GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv();
    DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(manager, self[3], self[5] - self[3], 0);
    self[5] = self[3];
}
