// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern unsigned long fn_802CC0A0(void);
extern char *fn_801A2268(void);
extern int fn_801917E0(int, void *);
extern int CDPMenuKingdomPlanDataBase_GetElemVal(void *, int);
extern int CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(void *, int, int);
static int isBad(int elem, int base)
{
    int val;
    if (elem == 0) return 1;
    val = *(unsigned int *)(elem + 0x28);
    if ((val + 0x10000) == 0xffff) return 1;
    if (fn_801917E0(base, (void *)elem) == 0) return 1;
    return 0;
}
int fn_80238320(void)
{
    char *data;
    int base;
    int count = 0;
    int col;
    int i;

    base = fn_8005FE94(0);
    fn_802CC0A0();
    data = fn_801A2268();
    for (col = 0; col < 0xc; col++) {
        int n = CDPMenuKingdomPlanDataBase_GetElemVal(data, col);
        for (i = 0; (unsigned int)i < (unsigned int)n; i++) {
            int elem = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(data, i, col);
            if (elem == 0) continue;
            if ((unsigned int)(*(int *)(elem + 0x28) + 0x10000) == 0xffff) continue;
            if (fn_801917E0(base, (void *)elem) == 0) continue;
            count++;
        }
    }
    return count;
}
