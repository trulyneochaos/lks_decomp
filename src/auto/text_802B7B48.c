// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802B7B0C(unsigned int);
int fn_802B7B48(void)
{
    int n = 0;
    unsigned int i = 0;
    do {
        if (fn_802B7B0C(i + 1) != 0) {
            n++;
        }
        i++;
    } while (i < 0xe);
    return n;
}
