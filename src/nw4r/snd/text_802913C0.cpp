// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma cplusplus on
extern "C" {
char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
void OSLockMutex(void *);
void OSUnlockMutex(void *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804AA4BC[];
extern char lbl_804AA498[];
extern char lbl_804AA45C[];
extern char lbl_804AA438[];
extern char lbl_804AA48C[];
extern char lbl_804AA468[];
int fn_802913C0(int *, int);
}

struct SoundThreadLock {
    SoundThreadLock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~SoundThreadLock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};
} // extern "C"
