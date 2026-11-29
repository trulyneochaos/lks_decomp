// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004E370(void *, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004B620(void *p)
{
    int i;
    for (i = 0; i < 4; i++) {
        if (fn_8004E370(p, i) == 0)
            return 0;
    }
    return 1;
}
#pragma pop
