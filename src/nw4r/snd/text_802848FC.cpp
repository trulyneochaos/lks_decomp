// nw4r/snd/text_802848FC.cpp: native C++.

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
void fn_8028673C(void*, void*, void*);
void fn_8028674C(void*);
extern char lbl_8047C130[];
}

extern "C" void SetSeqData__Q44nw4r3snd6detail9SeqPlayerFPCvl(char* param_1, void* param_2, void* param_3)
{
    char* p;
    char* local;
    OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
    p = *(char**)(param_1 + 0x11c);
    if (p == 0) {
        nw4r::db::Panic(lbl_8047C130, 0xf5, lbl_8047C130 + 0x77);
    }
    if (param_2 != 0) {
        fn_8028673C(p, param_2, param_3);
        fn_8028674C(p);
    }
    OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354);
}
