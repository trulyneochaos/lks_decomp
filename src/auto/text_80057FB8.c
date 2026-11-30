// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004B4C4(void *);
extern void fn_8014D894(void *, float);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80057FB8(char *self, float f) {
    void ***p = (void ***)(self + 0x770);
    unsigned int i;
    for (i = 1; i < 0x144; i++, p++) {
        if (fn_8004B4C4(*p) != 0 && *(void **)((char *)*p + 0x10) != 0) {
            fn_8014D894(*(void **)((char *)*p + 0x10), f);
        }
    }
    return 0;
}
