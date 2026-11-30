#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern void fn_8004BDB4(void *, int);
extern int fn_80072160(char *, float);
void fn_800E0024(char *self, int a, int b, int c, float x, float y) {
    *(int *)(self + 0x28) = a;
    *(int *)(self + 0x2c) = b;
    fn_8004BDB4(self + 0x30, c);
    *(int *)(self + 0x20) = fn_80072160(lbl_804D846C, x);
    *(int *)(self + 0x24) = fn_80072160(lbl_804D846C, y);
}
