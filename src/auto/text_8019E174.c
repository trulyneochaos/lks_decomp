// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8019E388(char *, int);
extern void fn_8019DC14(char *);
extern int fn_8019DC20(char *);
extern int fn_8029EF28(void);
extern void fn_8019C0A8(char *);
int fn_8019E174(char *self) {
    int r = 0;
    if (fn_8019E388(self, 0) != 0) r = 1;
    fn_8019DC14(self + 0xba4);
    for (;;) {
        if (fn_8019DC20(self + 0xba4) == 0) break;
        if (fn_8029EF28() != 0) r = 0;
    }
    fn_8019C0A8(self + 0xba4);
    return r;
}
