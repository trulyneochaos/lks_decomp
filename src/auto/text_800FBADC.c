// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8007E62C(void);
extern unsigned int fn_80337004(void *);
extern int fn_80336F78(void *, unsigned int);
extern void fn_800FB9D0(void *, int);
void fn_800FBADC(int param) {
    int a;
    int b;
    int obj;
    unsigned int n;
    unsigned int i;

    if (param == 0) return;
    obj = fn_8007E62C();
    if (obj == 0) return;
    a = *(int *)(obj + 0xec);
    n = fn_80337004(&a);
    for (i = 0; i < n; i++) {
        b = fn_80336F78(&a, i);
        fn_800FB9D0(&b, obj);
    }
}
