// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXScaleApply(void *, void *, float, float, float);
void *fn_802AEB94(void *out, const float *values, void *input)
{
    PSMTXScaleApply(input, out, values[0], values[1], values[2]);
    return out;
}
