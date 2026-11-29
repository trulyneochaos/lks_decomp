// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern short fn_801336B4(void*, int*);
extern void fn_80139FFC(void*, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013D654(void* a, int b) {
    int local = b;
    int s = fn_801336B4(a, &local);
    fn_80139FFC(a, (short)s, ((int (*)(void*, int*))fn_801336B4)(a, &local) != 0);
    return 0;
}
