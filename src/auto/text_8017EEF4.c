// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern unsigned long fn_802322A0(void);
extern void fn_802345F8(void *p, int i, int v);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017EEF4(void *p)
{
    int a = fn_8016FEB0(p);
    int b = fn_8016FEB0((char *)p + 8);
    fn_802345F8((void *)fn_802322A0(), a, b);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
