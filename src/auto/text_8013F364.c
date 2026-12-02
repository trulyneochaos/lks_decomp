// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void *, int *);
extern void fn_8013A0EC(void *, short, int, short, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013F364(void *self, int key)
{
    short a;
    int b;
    short c;
    int d;
    int local = key;

    a = fn_801336B4(self, &local);
    b = fn_801336B4(self, &local);
    c = fn_801336B4(self, &local);
    d = fn_801336B4(self, &local) != 0;
    fn_8013A0EC(self, a, b, c, d);
    return 0;
}
