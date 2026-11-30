#pragma optimize_for_size on
#pragma optimization_level 3

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B7F24(void *, void *, void *, float);
void fn_801B8544(float *out, float *a, float *b, float t)
{
    fn_801B7F24(out, a, b, t);
    out[3] = t * (a[3] - b[3]) + b[3];
    out[4] = t * (a[4] - b[4]) + b[4];
}
