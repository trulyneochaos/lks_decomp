// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_802B7BE4(unsigned int);
int fn_802B7C20(void)
{
    int count = 0;
    unsigned int index = 0;
    do {
        if (fn_802B7BE4(index + 1) != 0) {
            count++;
        }
        index++;
    } while (index < 20);
    return count;
}
