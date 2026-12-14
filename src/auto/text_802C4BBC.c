// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x14];
    short s14;
} Obj802C4BBC_1;

typedef struct {
    char pad0[0x1624];
    char name[0x100];
    char pad1724[0x10];
    unsigned char flag;
} Obj802C4BBC;

typedef struct {
    int unk0;
    int unk4;
    void *unk8;
} Ctx802C4BBC;

extern int fn_80059AB4(void);
extern int fn_802C364C(char *p);
extern int fn_800AEE70(void);
extern int fn_800B3FB8(int a, int b);
extern int fn_802C3694(int n);
extern unsigned int lbl_80557B90;
extern char lbl_80484138[];
void OSReport(const char *fmt, ...);
extern void fn_80090110(char *buf, void *fn, char *src, void *a, void *b);
extern void fn_802C3150(void);
int strcpy(char *dst, const char *src);
int fn_802C4CFC(Obj802C4BBC *self, void *src);

int fn_802C4BBC(Obj802C4BBC *self, void *arg)
{
    Ctx802C4BBC ctx;
    Obj802C4BBC_1 *g;
    int n;

    if (fn_80059AB4() == 0) {
        return 0;
    }
    g = (Obj802C4BBC_1 *)fn_80059AB4();
    if (fn_802C364C((char *)self + 0x20)) {
        n = g->s14;
        if (n < 0x18) {
            if (lbl_80557B90 & 1) {
                return 0;
            }
        } else {
            if (lbl_80557B90 & 2) {
                return 0;
            }
        }
        if (fn_800B3FB8(fn_800AEE70(), n)) {
            return 0;
        }
        if (fn_802C3694(n) == 0) {
            return 0;
        }
        strcpy((char *)self + 0x20, (char *)fn_802C3694(n));
    }
    if (arg != 0) {
        strcpy((char *)&ctx + 8, (char *)self + 0x20);
        ctx.unk0 = 0;
        ctx.unk4 = (int)arg;
        ctx.unk8 = self;
        fn_80090110((char *)g + 0x1684, fn_802C3150, (char *)&ctx + 8, 0, 0);
        if (ctx.unk0 != 0) {
            OSReport(&lbl_80484138[0x1a], (char *)&ctx + 8, ctx.unk0);
            return 0;
        }
    }
    return fn_802C4CFC(self, (void *)arg);
}
