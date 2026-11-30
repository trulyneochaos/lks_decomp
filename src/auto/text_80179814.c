// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern unsigned long fn_8005FE94(int);
extern int fn_8016FEB0(void *);
extern void fn_80181EBC(void *, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80179814(void *p, int flag)
{
    unsigned long base;

    if (flag != 1)
        return 0;
    base = fn_8005FE94(0);
    fn_80181EBC((void *)(base + 0x32030), (signed char)fn_8016FEB0(p));
    return 1;
}
