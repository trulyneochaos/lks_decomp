// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800DF024(void);
extern void __destroy_arr(void *, void (*)(void), int, int);
extern void __dl__FPv(void *);
void *dtor_800DF064(void *p, int flag) {
    if (p != 0) {
        __destroy_arr(p, fn_800DF024, 0x1e4, 2);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
