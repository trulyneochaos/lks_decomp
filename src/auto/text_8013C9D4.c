// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801336B4(int, int *);
extern int fn_80139F24(int, int);
extern void fn_8014D324(int, int, int);
extern short lbl_8055AA38;

int fn_8013C9D4(int self, int arg, unsigned int mode)
{
    int a, b, o;
    int local = arg;
    if (mode != 2) {
        return -1;
    }
    a = fn_801336B4(self, &local);
    b = fn_801336B4(self, &local);
    o = fn_80139F24(self, lbl_8055AA38);
    if (o == 0) {
        return -1;
    }
    fn_8014D324(o, a, b != 0);
    return 0;
}
