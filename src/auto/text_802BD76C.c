// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802BD66C(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma peephole off
void *fn_802BD76C(void *self) {
    char *end = (char *)self + 0xA00;
    char *entry = self;

    do {
        fn_802BD66C(entry);
        entry += 0x10;
    } while (entry < end);
    return self;
}
#pragma peephole reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
