// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern int fn_8016FEB0(void *);
extern void fn_80079EBC(void *, int);
extern void fn_80079EFC(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017C984(char *self, int n)
{
    int a = fn_8016FEB0(self);
    int b = 0;
    if (n >= 2) b = fn_8016FEB0(self + 8);
    if (a != 0) fn_80079EBC(lbl_804D8578, b);
    else fn_80079EFC(lbl_804D8578, b);
    return 1;
}
