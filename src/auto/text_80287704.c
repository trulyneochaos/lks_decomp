// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk80287704 {
    char pad0[0x7d];
    unsigned char unk7d;
    char pad7e;
    unsigned char unk_7f;
    char pad80[0x38];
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
    char padc6[0x28];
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
extern void fn_8027C79C(void *);
extern int fn_80285998(void *, void *, void *);
extern void fn_8027C6C0(void *);
extern void fn_8027E0E4(void *, int);
extern void fn_8027E1FC(void *, int);
extern void fn_8027E34C(void *, int);
extern void fn_8027E3C8(void *, int);
extern void fn_8027E170(void *, int);
extern void fn_8027C90C(void *, int, int);
void fn_80287704(char *self, int a, int playerTrackNo, int b, int c)
{
    char *ptr;
    double zero;
    unsigned int hi;
    int ok;
    char tmp[0x24];
    int *prec;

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

    {
        int n = playerTrackNo * (unsigned char)self[0xb7];
        int q = (n + (((n >> 31) + ((unsigned int)(0x8102409 * (unsigned int)n >> 32) >> 6))) >> 0) ;
    }

    return;
}
