// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055DD68;
void fn_8009897C(void *dst, void *a, void *b);
float PSVECMag(void *p);
void fn_802DBCD4(void *a, int n, float *out, float s)
{
    float tmp[8];
    float sum;
    int i;

    out[0] = lbl_8055DD68;
    for (i = 1; i < n; i++) {
        fn_8009897C(tmp, (char *)a + i * 0xc, (char *)a + (i - 1) * 0xc);
        out[i] = PSVECMag(tmp);
    }
    sum = lbl_8055DD68;
    for (i = 1; i < n; i++) {
        out[i] = out[i] + out[i - 1];
        sum += out[i];
    }
    for (i = 0; i < n; i++) {
        out[i] = s * (out[i] / sum);
    }
}
#pragma global_optimizer off
#ifdef __MWERKS__
#pragma unroll off
#endif
