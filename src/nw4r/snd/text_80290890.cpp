// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma cplusplus on
#pragma use_lmw_stmw on

extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_804AA42C[];
extern "C" char lbl_804AA408[];

class Guard80290890 {
public:
    int unk_0x0;
    int unk_0x4;
    Guard80290890() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~Guard80290890() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};

extern "C" void fn_80290890(char *self, int arg)
{
    char *end;
    char *p;
    char *cur;
    char *unused = (char *)0;

    Guard80290890 guard;
    end = self + 4;
    p = *(char **)(self + 4);
    while (p != end) {
        cur = p;
        p = *(char **)p;
        if (cur == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA42C, 0x23d, lbl_804AA408);
        Stop__Q44nw4r3snd6detail10BasicSoundFi(cur - 0xe8, arg);
    }
}
} // extern "C"
