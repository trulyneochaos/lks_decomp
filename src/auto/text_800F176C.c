// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimization_level 0

void fn_800F176C(char *p, unsigned v) {
    unsigned short i;
    volatile unsigned key = v;
    for (i = 0; i < 16; i++) {
        if (*(unsigned *)(p + i * 4 + 0x6c) == key) {
            *(unsigned *)(p + i * 4 + 0x6c) = 0;
            return;
        }
    }
}
