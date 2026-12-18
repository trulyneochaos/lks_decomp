// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void fn_8027A2E4(void *);
extern "C" void fn_80290B8C(char *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_804AA42C[];
extern "C" char lbl_804AA408[];

class Guard80290800 {
public:
    int unk_0x0;
    int unk_0x4;
    Guard80290800() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~Guard80290800() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};

extern "C" void fn_80290800(char *self)
{
    char *p;
    char *next;
    char *end;
    Guard80290800 guard;

    end = self + 4;
    p = *(char **)(self + 4);
    while (p != end) {
        next = *(char **)p;
        if (p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA42C, 0x23d, lbl_804AA408);
        fn_8027A2E4(p - 0xe8);
        p = next;
    }
    fn_80290B8C(self);
}
} // extern "C"
