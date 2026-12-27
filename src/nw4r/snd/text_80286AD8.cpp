// nw4r/snd/text_80286AD8.cpp: native C++.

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
void fn_80286C54(void*);
void SetRelease__Q44nw4r3snd6detail12EnvGeneratorFi(void*, unsigned char);
void Release__Q44nw4r3snd6detail7ChannelFv(void*);
extern char lbl_8047C5C4[];
extern char lbl_8047C630[];
}

typedef struct Node {
    char pad[0xf0];
    struct Node* next;
} Node;

#pragma global_optimizer off
extern "C" void fn_80286AD8(void* self, int track)
{
    Node* node;
    int ok;

    OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    fn_80286C54(self);
    node = *(Node**)((char*)self + 0xf0);
    while (node != 0) {
        if (*(unsigned char*)((char*)node + 0x36) != 0) {
            ok = 0;
            if (track >= 0 && track <= 0x7f) {
                ok = 1;
            }
            if (!ok) {
                nw4r::db::Panic(lbl_8047C5C4, 0x154, lbl_8047C630, track, 0, 0x7f);
            }
            SetRelease__Q44nw4r3snd6detail12EnvGeneratorFi(node, (unsigned char)track);
        }
        Release__Q44nw4r3snd6detail7ChannelFv(node);
        node = *(Node**)((char*)node + 0xf0);
    }
    OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
}
#pragma global_optimizer reset
