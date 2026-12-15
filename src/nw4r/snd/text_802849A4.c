// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" char* GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void* m);
extern "C" void OSUnlockMutex(void* m);
class LockImpl802849A4 {
public:
    int mUnk;
    LockImpl802849A4(int x) { mUnk = x; OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~LockImpl802849A4() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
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
    static void lock(Guard802849A4*) { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    static void unlock(Guard802849A4*) { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    Guard802849A4() { lock(this); }
    ~Guard802849A4() { unlock(this); }
};
class Base802849A4 { public: char pad[4]; };
class Obj802849A4 { public: char pad[0xdc]; Base802849A4 base; char pad2[9]; unsigned char unk_0xE9; };
class Head802849A4 { public: char pad[0xdc]; };
class Item802849A4 : public Head802849A4, public Base802849A4 { public: char pad2[9]; unsigned char unk_0xE9; };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80292498(char* mgr, Base802849A4* item);
#pragma cplusplus on
extern "C" int fn_802849A4(Item802849A4* p)
{
    Lock802849A4 lock(0);
    fn_80292498(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), p);
    p->unk_0xE9 = 1;
    return 1;
}
#pragma cplusplus reset
