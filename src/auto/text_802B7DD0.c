#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802B7D94(unsigned int);
int fn_802B7DD0(void)
{
    int count = 0;
    unsigned int index = 0;
    do {
        if (fn_802B7D94(index + 1) != 0) {
            ++count;
        }
        ++index;
    } while (index < 9);
    return count;
}
