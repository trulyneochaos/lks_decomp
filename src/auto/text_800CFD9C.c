// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Fn800CFD9CVtbl {
    char pad0[0x14];
    void (*fn14)(void *, float *);
    void (*fn18)(void *, float *);
    char pad1[0x1c];
    void (*fn38)(void *, char *, int);
    char pad2[0x5c];
    void *(*fn94)(void *);
    void (*fn98)(void *, float);
} Fn800CFD9CVtbl;

typedef struct Fn800CFD9CSelf {
    char pad[0x20];
    int unk20;
    int state;
    int counter;
} Fn800CFD9CSelf;

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern const float lbl_80559488;
extern const float lbl_805594A4;
extern const float lbl_805594A8;
extern const float lbl_80559668;
extern void *fn_80056614(void *, int);
extern void *fn_800AEE70(void);
extern int fn_800B48F0(void *);
extern void *fn_800B4634(void *, int);
extern int fn_80059C48(void *);
extern int fn_8004DB88(void *, int);
extern void *fn_8005631C(void *, int);
extern int fn_80050F40(void *);
extern void fn_800D0688(void *, void *, float *);
extern void fn_800D05B8(float *, void *);
extern void fn_800D07D4(void *);
extern void fn_801ADABC(int, int, int, int);
