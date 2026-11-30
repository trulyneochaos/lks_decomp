// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_8016CA1C(char *self, int v)
{
    short *p = (short *)(self + 4);
    int n = 0;
    unsigned int i;
    for (i = 0; i < 100; i++) {
        if (fn_8016C2D4(p) != 0 && v == *p) {
            n++;
        }
        p++;
    }
    return n;
}
