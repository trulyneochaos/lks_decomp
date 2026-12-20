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
void fn_8027C6C0(void*);
void fn_8027CDA8(void*);
void fn_8027C79C(void*);
}

typedef struct Node {
    char pad[0xf0];
    struct Node* next;
} Node;
