// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" char* GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void*);
extern "C" void OSUnlockMutex(void*);
extern "C" void fn_8027CDA8(void*);
class Guard802849A4 {
public:
    int unk_0x0;
    Guard802849A4() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~Guard802849A4();
};
Guard802849A4::~Guard802849A4() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }

extern "C" void fn_80287304(char *self)
{
    Guard802849A4 guard;
    char *p;

    for (p = *(char **)(self + 0xf0); p; p = *(char **)(p + 0xf0))
        fn_8027CDA8(p);
    *(int *)(self + 0xf0) = 0;
}
