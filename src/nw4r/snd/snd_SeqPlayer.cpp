// snd_SeqPlayer.cpp: native C++ (nw4r::snd::detail::SoundThread::AutoLock).

extern "C" {
extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSUnlockMutex(void *);
extern void __dl__FPv(void *);
}

namespace nw4r { namespace snd { namespace detail {

class SoundThread {
public:
    class AutoLock {
    public:
        ~AutoLock();
    };
};

}}} // namespace nw4r::snd::detail

namespace nw4r { namespace snd { namespace detail {

SoundThread::AutoLock::~AutoLock() {
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

}}} // namespace nw4r::snd::detail
