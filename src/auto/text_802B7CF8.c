#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802B7CBC(unsigned int);
int fn_802B7CF8(void)
{
    int n = 0;
    unsigned int i = 0;
    do {
        if (fn_802B7CBC(i + 1) != 0) {
            n++;
        }
        i++;
    } while (i < 0x27);
    return n;
}
