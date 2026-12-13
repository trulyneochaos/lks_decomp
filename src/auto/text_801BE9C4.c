// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557938;
extern void fn_801C07D4(void);
extern void fn_801C07F8(void *a, void *b);
extern void *NANDGetHomeDir(void *p);
extern void fn_801BF73C(void *a, void *b);
extern void fn_801BF710(void *a);
extern void fn_801BF494(void *a);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801BE9C4(char *self)
{
    int i;
    int result;
    int zero = 0;

    lbl_80557938 = self;
    *(int *)(self + 4) = zero;
    *(int *)(self + 8) = zero;
    *(int *)(self + 0xc) = zero;
    self[0x10] = zero;
    self[0x60] = zero;
    self[0x260] = zero;
    *(int *)(self + 0x2a0) = 0x200;
    fn_801C07D4();
    self[0x3f8] = zero;
    *(int *)(self + 0x438) = zero;
    *(int *)(self + 0x43c) = zero;
    *(int *)(self + 0x440) = zero;
    *(int *)(self + 0x444) = zero;
    *(int *)(self + 0x448) = zero;
    self[0x450] = zero;
    *(int *)(self + 0xf500) = zero;
    *(int *)(self + 0xf504) = zero;
    *(int *)(self + 0x3ec) = zero;
    *(int *)(self + 0x3f0) = zero;
    *(int *)(self + 0x3f4) = zero;
    for (i = 0; i < 8; i++) {
        *(int *)(self + 0xf508 + i * 4) = zero;
    }
    fn_801C07F8(self, self + 0xf528);
    fn_801C07F8(self, self + 0xf5a8);
    result = (int)NANDGetHomeDir(self + 0x20);
    fn_801BF73C(self, (void *)result);
    fn_801BF710(self);
    if (result != 0) {
        return 0;
    }
    fn_801BF494(self);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
