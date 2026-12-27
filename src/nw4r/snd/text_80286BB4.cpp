// nw4r/snd/text_80286BB4.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class SoundThread {
public:
    static char* GetInstance();
};
}}}

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
void Pause__Q44nw4r3snd6detail5VoiceFb(void*, int);
}

typedef struct Node {
    char pad0[0x35];
    unsigned char unk35;
    unsigned char unk36;
    char pad37[0xb5];
    void* unkec;
    struct Node* unkf0;
} Node;

extern "C" void fn_80286BB4(char* self, unsigned char flag)
{
    char* cur;

    OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    for (cur = *(char**)(self + 0xf0); cur != 0; cur = *(char**)(cur + 0xf0)) {
        if (*(unsigned char*)(cur + 0x36) != 0 &&
            flag != (*(unsigned char*)(cur + 0x35) != 0)) {
            *(unsigned char*)(cur + 0x35) = flag;
            Pause__Q44nw4r3snd6detail5VoiceFb(*(void**)(cur + 0xec), flag);
        }
    }
    OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
}
