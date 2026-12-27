// nw4r/snd/text_802874F0.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class SoundThread {
public:
    static char* GetInstance();
};
}}}

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
void fn_80286C54(void*);
void Release__Q44nw4r3snd6detail7ChannelFv(void*);
void FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel(void*);
void Stop__Q44nw4r3snd6detail7ChannelFv(void*);
}

typedef struct Node {
    char pad[0xf0];
    struct Node* next;
} Node;
