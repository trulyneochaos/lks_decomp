// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8004F1F4(void);
extern short *fn_80207A94(void *);
extern unsigned long fn_8005FE94(int);
int fn_8004F8CC(void)
{
    int r = 0;
    void *p = fn_8004F1F4();

    if (p != 0 && fn_80207A94(p) != 0) {
        r = fn_80207A94(p)[2];
    }
    {
        int *q = (int *)(fn_8005FE94(0) + 0x331C4);
        if (q != 0) {
            r += q[3];
        }
    }
    return r;
}
