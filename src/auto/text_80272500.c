// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8019DEB0(int *, int);
extern void fn_8019DEEC(void);
void fn_80272500(int *p, int value, int notify)
{
    if (notify != 0) {
        if (*p < value) {
            fn_8019DEB0(p, value);
        }
        if (*p > value) {
            fn_8019DEEC();
        }
    }
    *p = value;
}
