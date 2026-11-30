#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B7F24(void *, void *, void *, float);
void fn_801B8544(void *out, void *a, void *b, float t)
{
    float *o = out;
    float *pa = a;
    float *pb = b;

    fn_801B7F24(out, a, b, t);
    o[3] = t * (pa[3] - pb[3]) + pb[3];
    o[4] = t * (pa[4] - pb[4]) + pb[4];
}
