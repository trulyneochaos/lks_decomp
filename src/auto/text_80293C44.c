// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *dtor_80293BEC;

typedef struct {
    char pad[0x11c];
    unsigned char unk_0x11c;
} Obj;

extern void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(void *, void *, int);
extern int CountImpl__Q44nw4r3snd6detail8PoolImplCFv(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void *__dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void __dt__Q44nw4r3snd6detail4TaskFv(void *, int);
extern void __dl__FPv(void *);
extern char lbl_8047E4CC[];
extern char lbl_804AA670[];

void __dt__Q44nw4r3snd6detail10StrmPlayerFv(Obj *self, int deleteFlag)
{
    if (self == 0) {
        return;
    }
    *(void **)self = lbl_804AA670;
    *(void **)((char *)self + 0xd8) = lbl_804AA670 + 0x24;
    (*(void (**)(Obj *))(lbl_804AA670 + 0x10))(self);
    OSLockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (self->unk_0x11c == 0) {
        OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    } else {
        *(int *)((char *)self + 0x820) = 0;
        if (CountImpl__Q44nw4r3snd6detail8PoolImplCFv((char *)self + 0x19c) != 0x20) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0xcb, lbl_8047E4CC + 0x4d);
        }
        DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl((char *)self + 0x19c, (char *)self + 0x1a0, 0x680);
        self->unk_0x11c = 0;
        OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    }
    __destroy_arr((char *)self + 0x1a0, (void *)dtor_80293BEC, 0x34, 0x20);
    if ((char *)self + 0x190 != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)self + 0x190, 0);
    }
    if ((char *)self + 0x170 != 0) {
        __dt__Q44nw4r3snd6detail4TaskFv((char *)self + 0x170, 0);
    }
    if (deleteFlag > 0) {
        __dl__FPv(self);
    }
    return;
}
