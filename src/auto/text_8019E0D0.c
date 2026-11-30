// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8019DC14(void *p);
extern int fn_8019DC20(void *p);
extern void fn_8019C0A8(void *p);
int fn_8019E0D0(char *self) {
    int r = 0;
    fn_8019DC14(self + 0xba4);
    if (*(unsigned int *)(self + 0xbcc) != 0x270f) {
        r = 1;
    }
    if (fn_8019DC20(self + 0xba4) != 0) {
        r = 1;
    }
    fn_8019C0A8(self + 0xba4);
    return r;
}
