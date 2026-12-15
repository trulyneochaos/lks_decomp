// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern NameTbl lbl_80473A48;
extern int lbl_805575D8;
extern int lbl_805575DC;
typedef struct { unsigned short s; int f; } Pair;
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

#pragma global_optimizer off
int fn_80204508(int *self, int a)
{
    char out[0x40];
    NameTbl t;
    Pair pr;
    char *p;
    int sel;

    p = fn_80122A28(self, a, 3);
    if (p != 0)
        p = p - 0xc;
    if (p == 0)
        return 0;
    pr.s = *(short *)(p + 0x360);
    pr.f = *(int *)(p + 0x364);
    if (self[2] == 0) {
        sel = self[3];
    } else {
        t = lbl_80473A48;
        sprintf(out, lbl_8049D6D8, t.n[self[3]]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        sel = 0;
    }
    switch (sel) {
    case 0:
        StoreFloat(self, fn_802310D4(&pr));
        break;
    case 1:
        StoreFloat(self, fn_8023112C(&pr));
        break;
    case 2:
        StoreFloat(self, fn_80231100(&pr));
        break;
    case 3:
        StoreFloat(self, fn_80231158(&pr));
        break;
    }
    return 1;
}
#pragma global_optimizer reset
