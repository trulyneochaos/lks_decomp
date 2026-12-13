// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_801BF73C(void *, void *);
extern void fn_801BF710(void *);
extern void fn_801BF720(void *, int);
extern int NANDReadDirAsync(void *, int, void *, void *, void *);
extern void fn_801C04EC(void);
int fn_801BF494(char *self)
{
    int r;

    fn_801BF720(self, 8);
    r = NANDReadDirAsync(self + 0x20, 0, self + 0x2a0, (void *)fn_801C04EC, self + 0x2a4);
    fn_801BF73C(self, (void *)r);
    if (r != 0) {
        fn_801BF720(self, 0x10);
        fn_801BF710(self);
        return 0;
    }
    return 1;
}
