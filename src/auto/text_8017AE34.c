// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void fn_8005FE94(int);
extern int fn_800604D0(void);
extern int fn_8016C634(int, int, int);
extern void fn_801703C8(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017AE34(char *self, int count)
{
    int id, flag, r;
    if (count > 3) return 0;
    id = fn_8016FEB0(self);
    flag = 0;
    if (count >= 2)
        flag = fn_8016FEB0(self + 8) != 0;
    fn_8005FE94(0);
    r = fn_8016C634(fn_800604D0(), id, flag);
    if (count >= 3)
        fn_801703C8(self + 0x10, r);
    return 1;
}
#pragma optimize_for_size reset
