// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void *fn_8014A978();
void *fn_8005631C(void *, void *);
short fn_8014CF6C(int);
int fn_8014B214(void *, short);
void fn_80148888();
void fn_80056C40(void *a, void *b)
{
    void *p = fn_8014A978();
    if (p != 0) {
        int *q = fn_8005631C(a, b);
        if (q != 0) {
            if (fn_8014B214(p, fn_8014CF6C(q[4])) != 0)
                fn_80148888();
        }
    }
}
