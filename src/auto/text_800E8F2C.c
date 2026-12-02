// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800651A8(void);
extern void *fn_800AEE70(void);
extern int fn_80067A50(void *, int, int, int);
extern int fn_800B2EA0(void *, int, int, int);
#pragma use_lmw_stmw on
int fn_800E8F2C(int a, int b, int c)
{
    int result = 1;
    void *first = fn_800651A8();
    void *second = fn_800AEE70();
    if (fn_80067A50(first, a, b, c) || fn_800B2EA0(second, a, b, c))
        result = 0;
    return result;
}
#pragma use_lmw_stmw reset
