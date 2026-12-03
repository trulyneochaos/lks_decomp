// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int **lbl_80557778;
extern void fn_800EC4C8(int *);
extern int fn_801150D0(void);
int fn_801FBA5C(int *p)
{
    int v;
    int ok;
    fn_800EC4C8(*lbl_80557778);
    v = 0;
    if (fn_801150D0() != 0) {
        v = 1;
    }
    ok = 0;
    if ((p[0] == 3) && (p[1] != 0)) {
        ok = 1;
    }
    if (ok) {
        int *q = (int *)p[1];
        if (q[0] == 0) {
            q[1] = v;
        }
    }
    return 1;
}
