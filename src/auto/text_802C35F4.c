// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_802B695C(char *);
extern long fn_803D08C0(const char *);
long fn_802C35F4(char *p)
{
    long value;

    if (p == 0) {
        return 0;
    }
    value = 0;
    if (fn_802B695C(p) != 15) {
        value = fn_803D08C0(p + 6);
    }
    return value;
}
