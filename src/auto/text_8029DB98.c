// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void fn_8029252C();
extern int fn_8027CF48();
extern void fn_8027D070();
extern void fn_8027D0E8();
extern void fn_8029E638(char *);
extern void fn_8027C6C0();
extern void fn_8027CDA8();
extern void fn_8029DAF0(char *, int, int, int);
struct SoundThreadMutex { char pad[0x354]; };
static struct SoundThreadMutex *getMutex(void)
{
    return (struct SoundThreadMutex *)((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
int fn_8029DB98(char *self, int a, int b, int c, int d, int e, int f, int g)
{
    int ok;
    char *p;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(unsigned char *)(self + 0xe8) != 0) {
        p = self + 8;
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if (*(unsigned char *)(self + 0xe9) != 0) {
            p = self != 0 ? self : self;
            if (self != 0)
                p = self + 0xdc;
            fn_8029252C(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), p);
            *(unsigned char *)(self + 0xe9) = 0;
        }
        if (*(unsigned char *)(self + 0xe8) != 0) {
            p = self != 0 ? self : self;
            if (self != 0)
                p = self + 0xd0;
            fn_8027D0E8(fn_8027CF48(), p);
            *(unsigned char *)(self + 0xe8) = 0;
        }
        p = self + 0xc;
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        p = *(char **)(self + 0x130);
        ok = 0;
        if (p != 0 && *(unsigned char *)(p + 0x36) != 0)
            ok = 1;
        if (ok)
            fn_8029E638(self);
        fn_8027C6C0(*(void **)(self + 0x130));
        if (*(void **)(self + 0x130) != 0)
            fn_8027CDA8(*(void **)(self + 0x130));
        *(int *)(self + 0x130) = 0;
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_8029DAF0(self, e, f, g);
    *(int *)(self + 0x104) = a;
    *(int *)(self + 0x108) = b;
    *(int *)(self + 0x10c) = c;
    *(int *)(self + 0x110) = d;
    {
        char *m = self != 0 ? self : self;
        if (self != 0)
            m = self + 0xd0;
        fn_8027D070(fn_8027CF48(), m);
    }
    *(unsigned char *)(self + 0xe8) = 1;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 1;
}
