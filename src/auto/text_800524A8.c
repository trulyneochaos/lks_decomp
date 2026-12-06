// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float y;
    float x;
} V2;

static inline float lks_len2(V2 *d)
{
    return d->y * d->y + d->x * d->x;
}

float fn_800524A8(float *a, float *b)
{
    V2 d;

    d.y = a[1] - b[1];
    d.x = a[0] - b[0];
    return lks_len2(&d);
}
