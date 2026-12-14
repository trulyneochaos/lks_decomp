// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8008B3B8(void);
extern void *fn_8015329C(void *);
extern int fn_8008B0CC(void *, void *, int *, int *);
extern void fn_8023AB14(void *, int, int);

void fn_8023AAA8(void *arg)
{
    void *obj = fn_8008B3B8();
    int a = 0;
    int b = 0;
    void *p = fn_8015329C(obj);
    if (fn_8008B0CC(obj, p, &a, &b)) {
        fn_8023AB14(arg, a, b);
    }
}
