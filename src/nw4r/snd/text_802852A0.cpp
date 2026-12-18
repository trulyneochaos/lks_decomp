// nw4r/snd/text_802852A0.cpp: native C++.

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
void fn_802853D8(char*, int);
void fn_80285678(char*);
extern const char lbl_8047C130[];
extern float lbl_8055CFFC;
}

typedef struct Node {
    char pad[0xf0];
    struct Node* next;
} Node;
