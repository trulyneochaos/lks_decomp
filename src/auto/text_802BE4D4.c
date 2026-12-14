// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_8004BDB4(void *, void *);
extern char *fn_802BD204(int, int);
int fn_802BE4D4(int *p, void *out) {
    if (!p[7]) {
        fn_8004BDB4(out, p + 4);
        return 0;
    }
    if (p[2] <= p[3]) {
        fn_8004BDB4(out, p + 4);
    } else {
        char *v = fn_802BD204(p[7], ((int *)p[1])[p[3]]);
        if (!v) {
            fn_8004BDB4(out, p + 4);
            return 0;
        }
        fn_8004BDB4(out, v + 4);
    }
    return 1;
}
