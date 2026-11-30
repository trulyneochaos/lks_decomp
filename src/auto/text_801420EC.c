// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_801336B4(void *, void *);
extern int fn_8013360C(void *, void *);
extern void *fn_8014A978(void);
extern void *fn_8014B214(void *, int);
extern void fn_8014A29C(void *, int, int);
int fn_801420EC(void *self, int key)
{
    short a;
    int b, c;
    int local = key;
    a = fn_801336B4(self, &local);
    b = fn_801336B4(self, &local);
    c = fn_8013360C(self, &local);
    fn_8014A29C(fn_8014B214(fn_8014A978(), a), b, c);
    return 0;
}
