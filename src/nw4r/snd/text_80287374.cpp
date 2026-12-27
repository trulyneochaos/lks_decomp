// nw4r/snd/text_80287374.cpp: native C++.

namespace nw4r {
namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}
namespace snd {
namespace detail {
class SoundThread {
public:
    static char* GetInstance();
};
}
}
}

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
void FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel(void*);
extern char lbl_8047C5C4[];
}

class Guard80287374 {
public:
    int unk_0x0;
    Guard80287374() { OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
    ~Guard80287374();
};
Guard80287374::~Guard80287374() { OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
