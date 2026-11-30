// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
short *fn_8014DCDC(void *p, int i);
int fn_8014E0B0(void *p, int key)
{
    int i;
    for (i = 0; i < 0x10; i++) {
        short *e = fn_8014DCDC(p, i);
        if (e[0] == key) {
            e[0] = -2;
            return i;
        }
    }
    return -1;
}
