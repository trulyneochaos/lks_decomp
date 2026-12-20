// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80079240(void *);
#ifndef __MWERKS__
static inline int idx_ok(int idx);
#endif
int fn_80079F30(char *self, int idx) {
    if (idx_ok(idx) && fn_80079240(self + idx * 0x204 + 4) != 0) return 1;
    return 0xfd;
}
#pragma auto_inline on
static inline int idx_ok(int idx) {
    if (idx < 0 || idx > 3) return 0;
    return 1;
}
