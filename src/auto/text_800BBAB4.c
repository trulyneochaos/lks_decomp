// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
extern void fn_8005631C(void *, int);
extern int fn_8004B4E4(void);
extern void fn_80056AF0(void *, int, int);
void fn_800BBAB4(char *p)
{
    void *o = lbl_80557568;
    fn_8005631C(o, *(int *)(p + 0x20));
    if (fn_8004B4E4() != 0)
        fn_80056AF0(o, *(int *)(p + 0x20), 0);
    else
        fn_80056AF0(o, *(int *)(p + 0x20), 1);
}
