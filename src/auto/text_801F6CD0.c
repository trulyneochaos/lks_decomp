// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;
typedef struct { char *name[4]; } TypeNames;
typedef struct Arg {
    int type;
    union { int i; float f; struct Arg *ref; } value;
} Arg;
extern TypeNames lbl_80473900;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473910[], *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC, *lbl_80557568;
extern float lbl_8055BFC8, lbl_8055BFD0, lbl_8055BFD4, lbl_8055BFD8;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
extern void fn_800EC8F4(void *, Vec *);
extern void fn_800EC924(void *, Vec *);
extern char *fn_800569D4(void *, Vec, Vec, float, float);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014ECF0(int);
extern float PSVECSquareDistance(Vec *, Vec *);
typedef void (*GetPoint)(void *, Vec *, char *);

static inline void SetArg(Arg *arg, int value)
{
    int valid = 0;
    if (arg->type == 3 && arg->value.ref)
        valid = 1;
    if (valid && arg->value.ref->type == 0)
        arg->value.ref->value.i = value;
}

