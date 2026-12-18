// nw4r/snd/text_80284BA0.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class SoundThread {
public:
    static char* GetInstance();
};
}}}

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
void fn_80286BB4(void*, int);
}

extern "C" void fn_80284BA0(char* self, int vol)
{
    int i;
    int tmp;

    OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    *(unsigned char*)(self + 0xea) = (unsigned char)vol;
    for (i = 0; i < 0x10; i++) {
        void* p = 0;
        if (i == i)
            tmp = 0;
        if (i > 0xf) {
            p = 0;
        } else {
            p = *(void**)(self + 0x11c);
        }
        if (p != 0)
            fn_80286BB4(p, vol);
        self += 4;
    }
    OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
}

struct Guard80284BA0 {
    int x;
    Guard80284BA0() : x(0) {}
    ~Guard80284BA0() {}
};
