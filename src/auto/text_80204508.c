// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern NameTbl lbl_80473A48;
extern int lbl_805575D8;
extern int lbl_805575DC;
typedef struct { short s; int f; } Pair;
extern char *fn_80122A28(int *self, int a, int type);
extern float fn_802310D4(Pair *);
extern float fn_8023112C(Pair *);
extern float fn_80231100(Pair *);
extern float fn_80231158(Pair *);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

static inline int IsReady(int *self)
{
    int r = 0;
    if (self[0] == 3 && self[1] != 0)
        r = 1;
    return r;
}

static inline void StoreFloat(int *self, float v)
{
    if (IsReady(self)) {
        int *q = (int *)self[1];
        if (q[0] == 1)
            *(float *)(q + 1) = v;
    }
}
