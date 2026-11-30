// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int *fn_8020B2F4(void *, unsigned);

int fn_8020C1C4(char *self, int key, int **out)
{
    int n = 0;
    unsigned i;
    for (i = 0; i < *(unsigned *)(self + 0x28); i++) {
        int *e = fn_8020B2F4(self + 0x24, i);
        if (e[2] == key) {
            out[n] = e;
            n++;
        }
    }
    return n;
}
