// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803800A8(int a, int b, float *p)
{
    float v[3];
    int i;

    for (i = 0; i < 3; i++) {
        if (p[i] != 0.0f) {
            v[i] = 1.0f / p[i];
        } else {
            v[i] = 100000.0f;
        }
    }
    fn_804517C0(a, b, v);
}
#pragma global_optimizer off
static inline float fx_recip(float x)
{
    return 1.0f / x;
}
