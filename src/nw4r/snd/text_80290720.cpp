// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_804AA42C[];
extern "C" char lbl_804AA408[];
extern "C" void __dl__FPv(void *);
extern "C" void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern "C" void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);

class Guard80290720 {
public:
    char *p;
    explicit Guard80290720(char *obj) { p = obj; OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~Guard80290720() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_804AA42C[];
extern "C" char lbl_804AA408[];
extern "C" void __dl__FPv(void *);
extern "C" void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern "C" void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" char *fn_80290720(char *self, int deleting)
{
    char **end;
    char *p;
    char *next;
    void *guard;
    char *p2;

    if (self != 0) {
        guard = GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354;
        OSLockMutex(guard);
        end = (char **)(self + 4);
        p = *(char **)(self + 4);
        while (p != (char *)end) {
            next = *(char **)p;
            if (p == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA42C, 0x23d, lbl_804AA408);
            }
            Stop__Q44nw4r3snd6detail10BasicSoundFi(next - 0xe8, 0);
            p = next;
        }
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if ((p2 = self + 0x18) != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(p2, 0);
        }
        if ((p2 = self + 0xc) != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(p2, 0);
        }
        if (self != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self, 0);
        }
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
} // extern "C"
