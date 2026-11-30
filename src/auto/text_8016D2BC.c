#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016C2D4(short *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016D2BC(char *self, int val) {
    short *p = (short *)(self + 8);
    unsigned int i;
    for (i = 0; i < 0x200; i++, p++) {
        if (fn_8016C2D4(p) != 0 && val == *p) return 1;
    }
    return 0;
}
