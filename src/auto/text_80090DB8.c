// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma scheduling off
void fn_80090DB8(float *out, const float *start, const float *end, float t)
{
    out[0] = t * (end[0] - start[0]) + start[0];
    out[1] = t * (end[1] - start[1]) + start[1];
    out[2] = t * (end[2] - start[2]) + start[2];
}
