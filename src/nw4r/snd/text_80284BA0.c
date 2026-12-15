// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" char* GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void*);
extern "C" void OSUnlockMutex(void*);
extern "C" void fn_80286BB4(void*, int);
#pragma cplusplus on
extern "C" void fn_80284BA0(char* self, int vol)
{
    int i;
    int tmp;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    *(unsigned char*)(self + 0xea) = (unsigned char)vol;
    for (i = 0; i < 0x10; i++) {
        void* p = 0;
        if (i == i)
            tmp = 0;
        if (i > 0xf) {
            p = 0;
        } else {
            p = *(void**)(self + 0x11c);
        }
        if (p != 0)
            fn_80286BB4(p, vol);
        self += 4;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
#pragma cplusplus on
struct Guard80284BA0 {
    int x;
    Guard80284BA0() : x(0) {}
    ~Guard80284BA0() {}
};
