#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800E3B20(void *, void *);
void fn_800E3DD0(short *p, void *q) {
    if (fn_800E3B20(p, q) == 0) {
        p[0] = 8;
        *(void **)((char *)p + 0x48) = q;
        *(int *)((char *)p + 0x5c) = 0;
        *(int *)((char *)p + 0x58) = 0;
    }
}
