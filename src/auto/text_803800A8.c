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
    MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(a, b, v);
}
#pragma global_optimizer off
static inline float fx_recip(float x)
{
    return 1.0f / x;
}
