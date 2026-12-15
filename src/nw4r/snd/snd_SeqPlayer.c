// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSUnlockMutex(void *);
extern void __dl__FPv(void *);
// nw4r::snd::detail::SoundThread::AutoLock::~AutoLock()
void *__dt__Q54nw4r3snd6detail11SoundThread8AutoLockFv(void *p, int flag) {
    if (p != 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
