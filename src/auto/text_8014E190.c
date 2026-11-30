// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short *fn_8014DCDC(void *, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8014E190(void *p, int key)
{
    int i;
    for (i = 7; i < 0x10; i++) {
        short *e = fn_8014DCDC(p, i);
        if (e[0] == key)
            return *(unsigned char *)(e + 2);
    }
    return -1;
}
