// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_8014A978();
int fn_8014B214(void *, int);
int fn_80149A6C();

int fn_80135E94(int a, int b, int c)
{
    if (fn_8014B214(fn_8014A978(), b) == 0) {
        return 0;
    }
    return fn_80149A6C() == c;
}
