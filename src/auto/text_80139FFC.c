// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void *fn_8014A978(void);
extern void *fn_8014B214(void *, int);
extern int fn_80148B78(void *, int);
extern void fn_80148B54(void *, int);
void fn_80139FFC(void *self, int a, int b)
{
    void *o = fn_8014B214(fn_8014A978(), a);
    if (o != 0) {
        if (b == 0) {
            if (fn_80148B78(o, 1) == 0) {
                fn_80148B54(o, 1);
            }
        } else {
            fn_80148B54(o, 0);
        }
    }
}
