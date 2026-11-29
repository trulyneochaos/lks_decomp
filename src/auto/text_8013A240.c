// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern short lbl_8055AA38;
extern int lbl_80557800;
extern int fn_80139F24();
extern int fn_8014D6A0(void);
extern int fn_8014EDAC(int);

int fn_8013A240(void) {
    int a;
    int b;
    int c;
    if (fn_80139F24(lbl_8055AA38) != 0) {
        a = lbl_80557800;
        b = fn_8014D6A0();
        c = fn_8014EDAC(a);
        if (c == b) {
            return 1;
        }
    }
    return 0;
}
