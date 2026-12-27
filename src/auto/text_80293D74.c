// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

typedef struct {
    char pad0[0x11c];
    unsigned char unk_0x11c;
    char pad0b[3];
    unsigned char unk_0x120;
    char pad1[0x12b - 0x11c - 1];
    unsigned char unk_0x12b;
    char pad2[0x19c - 0x12b - 1];
} Obj80293D74;

typedef struct {
    int level;
} IntLock80293D74;
static inline void LockInit80293D74(IntLock80293D74 *l) { l->level = OSDisableInterrupts(); }
static inline void LockDone80293D74(IntLock80293D74 *l) { OSRestoreInterrupts(l->level); }
#pragma use_lmw_stmw on
extern void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern char lbl_8047E4CC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int CountImpl__Q44nw4r3snd6detail8PoolImplCFv(void *);
extern void DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(void *, void *, int);
extern void fn_80294C14(char *);
extern int fn_802928F4(void *);
extern void fn_802929EC(void *, unsigned int);

int Setup__Q44nw4r3snd6detail10StrmPlayerFPQ44nw4r3snd6detail14StrmBufferPooliUsi(Obj80293D74 *self, int arg1, int arg2, int arg3, int arg4)
{
    int i;
    int j;
    int n;
    unsigned int act;
    char *p;
    IntLock80293D74 lock;

    OSLockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x75, lbl_8047E4CC + 0x9b);
    if (self->unk_0x11c != 0) {
        (*(void (**)(Obj80293D74 *))self)(self);
        OSLockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if (self->unk_0x11c == 0) {
            OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
    } else {
        *(int *)((char *)self + 0x820) = 0;
        if (CountImpl__Q44nw4r3snd6detail8PoolImplCFv((char *)self + 0x19c) != 0x20) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0xcb, lbl_8047E4CC + 0x4d);
        }
        DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl((char *)self + 0x19c, (char *)self + 0x1a0, 0x680);
        self->unk_0x11c = 0;
        OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    }
    fn_80294C14((char *)self);
    *(int *)((char *)self + 0x82c) = arg2 > 0x10 ? 0x10 : arg2;
    p = (char *)self + 0xb74;
    n = 0;
    act = (unsigned int)arg3;
    while (act != 0) {
        if ((act & 1) != 0) {
            if (n >= 8) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x91, lbl_8047E4CC + 0xc6, n);
            } else {
                *p = 1;
                p += 0x38;
            }
            n++;
        }
        act >>= 1;
    }
    *(int *)((char *)self + 0x828) = n > 8 ? 8 : n;
    if (n == 0) {
        OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 2;
    }
    *(int *)((char *)self + 0x830) = arg4;
    *(int *)((char *)self + 0x820) = arg1;
    LockInit80293D74(&lock);
    if (self->unk_0x12b == 0) {
        for (i = 0; i < *(int *)((char *)self + 0x82c); i++) {
            if (fn_802928F4(*(void **)((char *)self + 0x820)) != 0)
                goto success;
            for (j = 0; j < i; j++) {
                char *q = (char *)self + 0x834 + j * 0x34;
                fn_802929EC(*(void **)((char *)self + 0x820), *(unsigned int *)q);
                *(int *)q = 0;
            }
        }
        goto out;
    }
success:
    self->unk_0x12b = 1;
out:
    LockDone80293D74(&lock);
    self->unk_0x11c = 1;
    OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 0;
}
