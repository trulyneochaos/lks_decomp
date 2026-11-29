// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_800E3B20(short *);
void fn_800E3E70(short *p, int v) {
    if (fn_800E3B20(p) == 0) {
        *(int *)((char *)p + 0x48) = v;
        *p = 9;
    }
}
