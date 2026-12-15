// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80499AA8[];
#pragma optimization_level 1
#pragma optimize_for_size on
void *fn_800F0440(void **p)
{
    fn_800A2108(p);
    p[0] = lbl_80499AA8;
    if (1) {
        p[6] = &lbl_80499AA8[8];
    }
    p[0x23] = (void *)0x1000;
    return p;
}
