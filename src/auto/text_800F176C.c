// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 1

void fn_800F176C(char *p, volatile unsigned v) {
    unsigned i;
    unsigned val = v;
    for (i = 0; i < 16; i++) {
        if (*(unsigned *)(p + i * 4 + 0x6c) == val) {
            *(unsigned *)(p + i * 4 + 0x6c) = 0;
            return;
        }
    }
}
