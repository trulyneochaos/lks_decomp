#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern short lbl_804A2086[];
extern int fn_8014D380(void *, int);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8014E68C(void *self) {
    unsigned int i;
    for (i = 0; i < 9; i++) {
        if (fn_8014D380(self, lbl_804A2086[i]) != 0) return 1;
    }
    return 0;
}
