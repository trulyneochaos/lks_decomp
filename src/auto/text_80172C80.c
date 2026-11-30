// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8016F998(void *);
extern void *fn_80072160(void *);
extern void *fn_8016FEB0(void *);
extern void fn_801AE938(void *, void *, void *);
extern char lbl_804D846C[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80172C80(char *p, int mode)
{
    if (mode != 3) {
        return 0;
    }
    fn_8016F998(p);
    {
        void *a = fn_80072160(lbl_804D846C);
        fn_801AE938(a, fn_8016FEB0(p + 8), fn_8016FEB0(p + 0x10));
    }
    return 1;
}
