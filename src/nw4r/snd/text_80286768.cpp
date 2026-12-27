// nw4r/snd/text_80286768.cpp: native C++.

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
}

typedef struct Node {
    char pad[0xf0];
    struct Node* next;
} Node;

extern "C" void fn_80286768(char* self)
{
    Node* node;
    Node* node2;

    OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    fn_80286C54(self);
    for (node = *(Node**)(self + 0xf0); node != 0; node = *(Node**)((char*)node + 0xf0)) {
        if (*(unsigned char*)((char*)node + 0x36) != 0) {
            Release__Q44nw4r3snd6detail7ChannelFv(node);
        }
    }
    OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    for (node2 = *(Node**)(self + 0xf0); node2 != 0; node2 = *(Node**)((char*)node2 + 0xf0)) {
        FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel(node2);
    }
    *(int*)(self + 0xf0) = 0;
    OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    *(unsigned char*)(self + 0x5) = 0;
    OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
}

class Guard80286768 {
public:
    char* p1;
    char* p2;
    static void lock(Guard80286768* g) { OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
    static void unlock(Guard80286768* g) { OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
    Guard80286768() { lock(this); }
    ~Guard80286768() { unlock(this); }
    void run(char* self)
    {
        Node* node;
        Node* node2;

        fn_80286C54(self);
        for (node = *(Node**)(self + 0xf0); node != 0; node = *(Node**)((char*)node + 0xf0)) {
            if (*(unsigned char*)((char*)node + 0x36) != 0) {
                Release__Q44nw4r3snd6detail7ChannelFv(node);
            }
        }
        OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
        OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
        for (node2 = *(Node**)(self + 0xf0); node2 != 0; node2 = *(Node**)((char*)node2 + 0xf0)) {
            FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel(node2);
        }
        *(int*)(self + 0xf0) = 0;
        OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
        *(unsigned char*)(self + 0x5) = 0;
        OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    }
};
