// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_802B7884(unsigned int);
int fn_802B78C0(void)
{
    int count = 0;
    unsigned int i = 0;

    do {
        if (fn_802B7884(i + 1))
            count++;
        i++;
    } while (i < 7);
    return count;
}
