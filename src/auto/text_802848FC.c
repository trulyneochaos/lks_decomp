// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8028673C(void *, void *, void *);
extern void fn_8028674C(void *);
extern char lbl_8047C130[];
void fn_802848FC(char *param_1, void *param_2, void *param_3)
{
    char *p;
    char *local;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    p = *(char **)(param_1 + 0x11c);
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0xf5, lbl_8047C130 + 0x77);
    }
    if (param_2 != 0) {
        fn_8028673C(p, param_2, param_3);
        fn_8028674C(p);
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
