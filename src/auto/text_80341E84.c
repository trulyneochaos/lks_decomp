// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80166CB8(int, int);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern int fn_80079CF8(void *, int, int);
extern void fn_80272500(void *, int, int);
extern int fn_80190C30(void *);
extern char lbl_804D8578[];
int fn_80341E84(char *self)
{
    int p = *(int *)(self + 4);
    if (p == 0) {
        return 0;
    }
    if (fn_80166CB8(p, 0x7a) != 0) {
        fn_80271F10(self + 0x1210, 0, 2, 1, 0, 1, 1);
    }
    if (fn_80079CF8(lbl_804D8578, 0, 4) == 0 && fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        fn_80272500(self + 0x1210, 1, 0);
    }
    return fn_80190C30(self + 0x1210);
}
