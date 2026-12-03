// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8010CD8C(int self, int a, float *out)
{
    float f[2];

    if (fn_8010C8F4(self, a, 0) == 0)
        return 0;
    if (fn_8010CAEC(self, a, f) == 0)
        return 0;
    out[0] = f[0];
    out[1] = 0.0f;
    out[2] = f[1];
    return 1;
}
