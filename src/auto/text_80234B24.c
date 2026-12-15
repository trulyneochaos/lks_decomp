// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
} Ctx;

typedef struct {
    char pad0[0x10];
    int f0;
    int f4;
    int f8;
    int fc;
} Ctx2;

extern unsigned long fn_802CC0A0(void);
extern char *fn_801A2268(void);
extern int rand(void);
extern int fn_8005FE94(int);
extern int fn_801917E0(int, int);
extern int fn_80232BEC(void *, int, int);
extern int fn_80234298(void *, int, int);
extern int fn_80234458(void *, int);
extern int CDPMenuKingdomPlanDataBase_GetElemVal(void *, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80234B24(void *self, int a2)
{
    Ctx ctx;
    char *base;
    int i, j;

    ctx.f18 = 0x144b;
    ctx.f14 = 0;
    ctx.f10 = 0x1448;
    fn_802CC0A0();
    base = fn_801A2268();
    ctx.f1c = (int)base + rand() % 3;
    if (fn_801917E0(fn_8005FE94(0), 0xa0d) != 0) {
        ctx.f10++;
        ctx.f18 += 2;
        ctx.f1c += 2;
        ctx.f14 = 1;
        fn_80232BEC(self, ctx.f1c, a2);
    }
    for (i = 2; i < 12; i++) {
        if (fn_80234298(self, i, 1) == 1) {
            fn_80232BEC(self, ctx.f18, i);
        }
    }
    for (i = 0; i < 2; i++) {
        ctx.f8 = CDPMenuKingdomPlanDataBase_GetElemVal(base, i);
        for (j = 0; j < ctx.f8; j++) {
            int r = fn_80234458(self, i);
            ctx.f4 = r;
            if (r != -1) {
                fn_80232BEC(self, ctx.f4 + ctx.f14, a2);
            }
        }
    }
    fn_80232BEC(self, ctx.f10, a2);
}
