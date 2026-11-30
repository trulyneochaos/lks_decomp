#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_8016F998(void *);
int fn_801813B0(char *p, float *out)
{
    if (p == 0)
        return 0;
    out[0] = fn_8016F998(p);
    out[1] = fn_8016F998(p + 8);
    out[2] = fn_8016F998(p + 0x10);
    return 3;
}
