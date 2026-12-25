// nw4r/snd/text_802849A4.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class SoundThread {
public:
    static char* GetInstance();
};
}}}

extern "C" {
void OSLockMutex(void* m);
void OSUnlockMutex(void* m);
}

class LockImpl802849A4 {
public:
    int mUnk;
    LockImpl802849A4(int x) { mUnk = x; OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
    ~LockImpl802849A4() { OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
};
class Lock802849A4 {
public:
    LockImpl802849A4 mImpl;
    Lock802849A4(int x) : mImpl(x) {}
};
class Guard802849A4 {
public:
    int unk_0x0;
    int unk_0x4;
    static void lock(Guard802849A4*) { OSLockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
    static void unlock(Guard802849A4*) { OSUnlockMutex(nw4r::snd::detail::SoundThread::GetInstance() + 0x354); }
    Guard802849A4() { lock(this); }
    ~Guard802849A4() { unlock(this); }
};
class Base802849A4 { public: char pad[4]; };
class Obj802849A4 { public: char pad[0xdc]; Base802849A4 base; char pad2[9]; unsigned char unk_0xE9; };
class Head802849A4 { public: char pad[0xdc]; };
class Item802849A4 : public Head802849A4, public Base802849A4 { public: char pad2[9]; unsigned char unk_0xE9; };

extern "C" void RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char* mgr, Base802849A4* item);

extern "C" int fn_802849A4(Item802849A4* p)
{
    Lock802849A4 lock(0);
    RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(nw4r::snd::detail::SoundThread::GetInstance(), p);
    p->unk_0xE9 = 1;
    return 1;
}
