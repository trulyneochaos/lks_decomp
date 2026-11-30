#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80106FF8(void *, int);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800FFF2C(char *self, int a) {
    int off;
    unsigned i;
    for (i = 0, off = 0; i < *(unsigned *)(self + 8); i++, off += 0xa54) {
        if (fn_80106FF8(*(char **)(self + 4) + off + 0xc, a) != 0) break;
    }
}
