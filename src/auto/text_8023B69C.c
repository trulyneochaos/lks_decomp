// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8023ABC4(void *self, int id);
extern void fn_8014E614(int x);
extern void fn_8023B670(void *self);

void fn_8023B69C(char *self)
{
    int i;
    short *p = (short *)(self + 0x4c);
    int r;
    for (i = 0; i < *(int *)(self + 0x18c); i++) {
        r = fn_8023ABC4(self, *p);
        fn_8014E614(r);
        p += 10;
    }
    r = fn_8023ABC4(self, *(short *)(self + 0x24));
    if (r != 0) fn_8014E614(r);
    r = fn_8023ABC4(self, *(short *)(self + 0x38));
    if (r != 0) fn_8014E614(r);
    fn_8023B670(self);
}
