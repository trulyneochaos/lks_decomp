// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef struct Unk80287704 {
    char pad0[0x7d];
    unsigned char unk7d;
    char pad7e;
    unsigned char unk_7f;
    char pad80[0x37];
    unsigned char unk_b7;
    char padb8[5];
    unsigned char unk_bd;
    unsigned char unk_be;
    unsigned char unk_bf;
    unsigned char unk_c0;
    unsigned char unk_c1;
    unsigned char unk_c2;
    char padc3;
    short unk_c4;
    char padc6[0x26];
    void *unk_ec;
    void *unk_f0;
} Unk80287704;

typedef struct Unk80287704Sub {
    char pad[0x10];
    char *unk_10;
    int a;
    int b;
    int c;
    char *msg;
    int d;
    int e;
    int f;
    void *g;
} Unk80287704Sub;


extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047C5C4[];
extern char lbl_8047C5A0[];
extern double lbl_8055D038;
extern float lbl_8055D018;
extern float lbl_8055D014;
extern void Stop__Q44nw4r3snd6detail7ChannelFv(void *);
extern int fn_80285998(void *, void *, void *);
extern void Release__Q44nw4r3snd6detail7ChannelFv(void *);
extern void SetAttack__Q44nw4r3snd6detail12EnvGeneratorFi(void *, int);
extern void SetDecay__Q44nw4r3snd6detail12EnvGeneratorFi(void *, int);
extern void SetSustain__Q44nw4r3snd6detail12EnvGeneratorFi(void *, int);
extern void SetRelease__Q44nw4r3snd6detail12EnvGeneratorFi(void *, int);
extern void SetHold__Q44nw4r3snd6detail12EnvGeneratorFi(void *, int);
extern void SetSweepParam__Q44nw4r3snd6detail7ChannelFfib(void *, int, int);
#pragma global_optimizer off
void fn_80287704(char *self, int a, int playerTrackNo, int b, int c)
{
    Unk80287704 *s = (Unk80287704 *)self;
    char *ptr;
    int n;
    int ok;
    char tmp[0x24];
    char *prec;
    int ret;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);

    ok = 0;
    if (a >= 0) {
        if (a <= 0x7f) {
            ok = 1;
        }
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C5C4, 0x33d, lbl_8047C5C4 + 0x24c, a, 0, 0x7f);
    }

    ok = 0;
    if (playerTrackNo >= 0) {
        if (playerTrackNo <= 0x7f) {
            ok = 1;
        }
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C5C4, 0x33e, lbl_8047C5C4 + 0x284, playerTrackNo, 0, 0x7f);
    }

    n = (playerTrackNo * (int)s->unk_b7) / 101;
    ptr = (char *)s->unk_ec;
    prec = 0;
    if (c != 0) {
        prec = (char *)s->unk_f0;
        if (prec != 0) {
            *(int *)(prec + 0xc4) = (unsigned char)a;
            *(float *)(prec + 0xac) = (float)(n - 0) / lbl_8055D018 * ((float)(n - 0) / lbl_8055D018);
        }
    }
    if (s->unk_b7 != 0) {
        prec = (char *)s->unk_f0;
        if (prec != 0) {
            if (*(int *)prec == 4) {
                Stop__Q44nw4r3snd6detail7ChannelFv(prec);
                prec = 0;
            } else {
                *(int *)(prec + 0xc4) = (unsigned char)a;
                *(float *)(prec + 0xac) = (float)(n - 0) / lbl_8055D018 * ((float)(n - 0) / lbl_8055D018);
                *(int *)(prec + 0xcc) = b;
            }
        }
    }
    if (prec == 0) {
        char *sub = tmp;
        memcpy(tmp, lbl_8047C5A0, 0x24);
        *(char **)(sub + 0) = (char *)s->unk_ec;
        *(int *)(sub + 4) = playerTrackNo;
        *(int *)(sub + 8) = n;
        if (c == 0) {
            *(int *)(sub + 0xc) = b;
        }
        *(int *)(sub + 0x10) = (signed char)s->unk_7f;
        *(int *)(sub + 0x14) = *(unsigned char *)(ptr + 0x105) + s->unk_bd;
        *(int *)(sub + 0x18) = *(int *)((char *)s->unk_ec + 0x100);
        *(void **)(sub + 0x20) = s;
        ret = fn_80285998(s->unk_ec, (void *)s->unk_ec, sub);
        prec = (char *)ret;
        if (ret == 0) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return;
        }
        {
            char *p = (char *)s->unk_f0;
            while (p != 0) {
                if (*(int *)(p + 0xd8) > 0) {
                    if (*(int *)(p + 0xd8) == *(int *)(prec + 0xd8)) {
                        Release__Q44nw4r3snd6detail7ChannelFv(p);
                    }
                }
                p = *(char **)(p + 0xf0);
            }
        }
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        *(void **)(prec + 0xf0) = s->unk_f0;
        s->unk_f0 = prec;
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if ((unsigned char)s->unk_bf <= 0x7f) {
            SetAttack__Q44nw4r3snd6detail12EnvGeneratorFi(prec, s->unk_bf);
        }
        if ((unsigned char)s->unk_c0 <= 0x7f) {
            SetDecay__Q44nw4r3snd6detail12EnvGeneratorFi(prec, s->unk_c0);
        }
        if ((unsigned char)s->unk_c1 <= 0x7f) {
            SetSustain__Q44nw4r3snd6detail12EnvGeneratorFi(prec, s->unk_c1);
        }
        if ((unsigned char)s->unk_c2 <= 0x7f) {
            SetRelease__Q44nw4r3snd6detail12EnvGeneratorFi(prec, s->unk_c2);
        }
        if (s->unk_c4 <= 0x7f) {
            SetHold__Q44nw4r3snd6detail12EnvGeneratorFi(prec, s->unk_c4);
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
#pragma global_optimizer reset
