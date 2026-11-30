// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800826D4(void);
extern int fn_8008313C(void *, int, int, int, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801572B4(void *a, int b, int c, int d, int e)
{
    if (b != 0 && c != 0) {
        if (fn_8008313C(fn_800826D4(), b, c, d, e) != 0) {
            return 1;
        }
    }
    return 0;
}
#pragma pop
