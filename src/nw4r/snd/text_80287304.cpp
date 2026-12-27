// nw4r/snd/text_80287304.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class SoundThread {
public:
    static char* GetInstance();
};
}}}

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
void FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel(void*);
}

class Guard802849A4 {
public:
    int unk_0x0;
    Guard802849A4() { OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
    ~Guard802849A4();
};
Guard802849A4::~Guard802849A4() { OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }

extern "C" void fn_80287304(char* self)
{
    Guard802849A4 guard;
    char* p;

    for (p = *(char**)(self + 0xf0); p; p = *(char**)(p + 0xf0))
        FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel(p);
    *(int*)(self + 0xf0) = 0;
}
