// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    int unk0;
    float unk4;
} Sub;

typedef struct {
    int f0;
    Sub *f4;
    int f8;
    Sub *fc;
    int f10;
    Sub *f14;
    int f18;
    Sub *f1c;
} Arg;

extern void fn_80261A14(void *out, char *self);
extern float fn_80116AEC(char *p);
extern int fn_80122A28();
