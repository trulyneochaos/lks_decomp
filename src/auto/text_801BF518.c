// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803E4DB8(void *);
extern void fn_801BF73C(void *, void *);
extern void fn_801BF710(void *);
extern void fn_801BF720(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801BF518(char *self)
{
    int r = fn_803E4DB8(self + 0x20);

    fn_801BF73C(self, (void *)r);
    if (r != 0) {
        fn_801BF720(self, 0x10);
        fn_801BF710(self);
        return 0;
    }
    return r;
}
