// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800683D8(char *);
extern void fn_800FEEB4(char *, int);
void fn_800665F0(char *p, int v) {
    if (fn_800683D8(p) == 0 && *(unsigned int *)(*(char **)(p + 0x17fc) + 0x5a8) != 1) {
        fn_800FEEB4(p + 4, v);
    }
}
