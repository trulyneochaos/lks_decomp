#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int *fn_8005631C(void);
void fn_80055FE0(void *, int *);
void fn_80056B10(void *, void *, int);
void fn_8014CE74(int);
void fn_8004B484(int *);
void fn_80054F2C(void *a, void *b) {
    int *p = fn_8005631C();
    if (p != 0) {
        fn_80055FE0(a, p);
        fn_80056B10(a, b, 2);
        fn_8014CE74(p[4]);
        fn_8004B484(p);
    }
}
