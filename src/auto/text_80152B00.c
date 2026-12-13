// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float PSVECSquareDistance(float *, float *);
float fn_80152B00(char *self, float *a, float *b)
{
    if (*(unsigned int *)(self + 0x90) <= 1) {
        float d[2], vb[2], va[2];

        va[0] = a[0];
        va[1] = a[2];
        vb[0] = b[0];
        vb[1] = b[2];
        d[0] = va[0] - vb[0];
        d[1] = va[1] - vb[1];
        return d[0] * d[0] + d[1] * d[1];
    }
    return PSVECSquareDistance(a, b);
}
