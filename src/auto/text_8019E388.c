// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8019DC14(void *);
extern int fn_8019DC20(void *);
extern void fn_8019C0A8(void *);
extern int fn_8029EF28(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8019E388(char *self, unsigned key)
{
    int r;
    fn_8019DC14(self + 0xba4);
    do {
        r = fn_8019DC20(self + 0xba4);
        if (r != 0) {
            if (key == (unsigned)fn_8029EF28()) {
                return r;
            }
        } else {
            break;
        }
    } while (1);
    fn_8019C0A8(self + 0xba4);
    return 0;
}
