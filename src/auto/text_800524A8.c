// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float a;
    float b;
} FloatPair;

static inline float lks_len2(FloatPair *d)
{
    return d->a * d->a + d->b * d->b;
}

float fn_800524A8(float *a, float *b)
{
    float x;
    float y;

    y = a[1] - b[1];
    x = a[0] - b[0];
    return y * y + x * x;
}
