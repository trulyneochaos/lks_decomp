// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_802B7ED4(unsigned int);
int fn_802B7FA0(void)
{
    int count = 0;
    unsigned int i;

    for (i = 0; i < 0x35; i++) {
        if (fn_802B7ED4(i + 1) != 0) {
            count++;
        }
    }
    return count;
}
