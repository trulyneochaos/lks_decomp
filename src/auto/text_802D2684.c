// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern void fn_80059AB4();
extern int fn_8019E5D0();
extern int fn_8008FB58(int, int);
extern int fn_802D19A0();
#pragma use_lmw_stmw on
int fn_802D2684(char *p) {
    int r = 0;
    fn_80059AB4();
    if (fn_8008FB58(fn_8019E5D0(), *(int *)(p + 0x288)) != 0 && fn_802D19A0() != 0) {
        r = 1;
    }
    return r;
}
