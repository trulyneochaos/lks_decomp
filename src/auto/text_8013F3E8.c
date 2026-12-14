// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80133804(void *, int *);
int fn_801336B4(void *, int *);
int fn_8013A194(void *, int, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013F3E8(void *self, int key)
{
    int idx;
    short a;
    int b;
    short c;
    int d;
    int result;
    int local = key;
    int *p;

    idx = fn_80133804(self, &local);
    a = fn_801336B4(self, &local);
    b = fn_801336B4(self, &local);
    c = fn_801336B4(self, &local);
    d = fn_801336B4(self, &local) != 0;
    result = fn_8013A194(self, a, b, c, d);
    p = (int *)(*(int *)((char *)self + 8) + idx * 8);
    p[1] = result;
    p[0] = 2;
    return 0;
}
