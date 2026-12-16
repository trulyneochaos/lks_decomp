// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80286768(void *);
extern void fn_80286884(void *);
extern int fn_80286958(char *, int);
extern char lbl_8047C130[];
#pragma cplusplus on
struct SoundLock {
    SoundLock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~SoundLock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};
struct SoundList {
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual void reserved3();
    virtual void Remove(void *);
};
#pragma cplusplus reset
#pragma use_lmw_stmw on
