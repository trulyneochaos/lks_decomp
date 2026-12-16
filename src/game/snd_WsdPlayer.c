// snd_WsdPlayer.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 7 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8029DFA0.c
#pragma push
extern char lbl_80481960[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
#pragma global_optimizer off
void fn_8029DFA0(int param_1, int param_2)
{
    int ok = 0;

    if (param_2 >= 0 && param_2 <= 0x7f) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80481960, 0xe5, lbl_80481960 + 0x12, param_2, 0, 0x7f);
    }
    *(unsigned char *)(param_1 + 0xf8) = param_2;
}
#pragma pop

// --- auto/text_8029E01C.c
#pragma push
void fn_8029E01C(char *p, char v) { p[0xec] = v; }

extern int fn_8029252C();
extern int fn_8027CF48();
extern int fn_8027D0E8();
extern int fn_8027C6C0();
extern int fn_8029E474();
extern int fn_8029E638();
#pragma inline off
void fn_8029E190(unsigned char *self)
{
    int a, b, c, active;
    void *chan;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (self[0xe8] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80481960, 0x16a, lbl_80481960 + 0x54);
    }
    a = self[0xe8];
    if (a == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    b = self[0xe9];
    if (b == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    c = self[0xea];
    if (c == 0) {
        if (self[0xeb] == 0 || *(void **)(self + 0x130) != 0) {
            if (fn_8029E474(self, *(void **)(self + 0xfc), *(int *)(self + 0x100)) != 0) {
                fn_8029E638(self);
            }
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return;
        }
    }
    if (c != 0 || self[0xeb] == 0) {
        if (c != 0 || *(void **)(self + 0x130) != 0) {
            fn_8029E638(self);
        }
    }
    if (c != 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (self[0xe9] != 0) {
        char *p = (char *)self;
        if (self != 0) {
            p = (char *)self + 0xdc;
        }
        fn_8029252C(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), p);
        self[0xe9] = 0;
    }
    if (self[0xe8] != 0) {
        char *p = (char *)self;
        if (self != 0) {
            p = (char *)self + 0xd0;
        }
        fn_8027CF48();
        fn_8027D0E8(p, (char *)self + 0xd0);
        self[0xe8] = 0;
    }
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    chan = *(void **)(self + 0x130);
    active = 0;
    if (chan != 0 && *(unsigned char *)((char *)chan + 0x36) != 0) {
        active = 1;
    }
    if (active) {
        fn_8029E638(self);
    }
    fn_8027C6C0(*(void **)(self + 0x130));
    chan = *(void **)(self + 0x130);
    if (chan != 0) {
        fn_8027CDA8(chan);
    }
    *(void **)(self + 0x130) = 0;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

#pragma pop

// --- auto/text_8029E024.c
#pragma push

#pragma pop

// --- auto/text_8029E190.c
#pragma push
struct Chan {
    unsigned char pad[0x36];
    unsigned char f_36;
};
struct Player {
    unsigned char pad[0xe8];
    unsigned char f_e8;
    unsigned char f_e9;
    unsigned char f_ea;
    unsigned char f_eb;
    unsigned char pad2[0x10];
    void *f_fc;
    int f_100;
    unsigned char pad3[0x2c];
    struct Chan *f_130;
};
extern char lbl_80481960[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma inline off
#pragma pop

// --- auto/text_8029E474.c
#pragma push

#pragma pop

// --- auto/text_8029E638.c
#pragma push
extern char lbl_80481960[];
extern char lbl_804A9858[];
extern char lbl_804A9810[];
extern char lbl_804A98AC[];
extern char lbl_804A9864[];
extern char lbl_804A9900[];
extern char lbl_804A98B8[];
extern float lbl_8055D1C0;
extern float lbl_8055D1C4;
extern float lbl_8055D1C8;
extern double lbl_8055D1D8;
extern double lbl_8055D1E0;
extern float lbl_8055D1CC;
extern float lbl_8055D1D0;
#pragma inline off
#pragma pop

// --- auto/text_8029EB88.c
#pragma push
extern char lbl_80481960[];
extern int GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern int OSLockMutex();
extern int OSUnlockMutex();
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_8027CDA8();
#pragma inline off
void fn_8029EB88(int *dropChannel, int priority, int *player)
{
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (dropChannel == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80481960, 0x27e, lbl_80481960 + 0x76);
    }
    if (player == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80481960, 0x27f, lbl_80481960 + 0xa2);
    }
    if ((unsigned int)dropChannel != (unsigned int)player[0x4c]) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80481960, 0x280, lbl_80481960 + 0xc9);
    }
    if (priority == 2) {
        fn_8027CDA8((int)dropChannel);
    }
    player[0x4c] = 0;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
#pragma inline reset
