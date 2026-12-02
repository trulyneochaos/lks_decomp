// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
#pragma use_lmw_stmw on
int fn_801336B4(void *, int *);
int fn_80133804(void *, int *);
int fn_80139F24(void *, int);
int fn_8014E488(void);
#pragma optimize_for_size on
int fn_80143A20(void *self, int key)
{
    short a, b;
    int v;
    int *e;
    a = fn_801336B4(self, &key);
    b = fn_80133804(self, &key);
    v = lbl_8055AA38;
    if (fn_80139F24(self, a) != 0) {
        v = fn_8014E488();
    }
    e = (int *)(*(char **)((char *)self + 8) + b * 8);
    e[1] = (short)v;
    e[0] = 2;
    return 0;
}
