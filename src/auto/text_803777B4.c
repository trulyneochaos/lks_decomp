// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef volatile struct
{
    float x, y, z;
} Vec;

int fn_803777B4(const float *p, int flags)
{
    float a = p[0];
    float b = p[1];
    float c = p[2];
    float len;

    if (a < -1.0f)
        goto fail;
    if (a > 1.0f)
        goto fail;
    if (flags & 1)
    {
        if (a < 0.0f)
            goto fail;
    }
    if (flags & 2)
    {
        if (a > 0.0f)
            goto fail;
    }
    if (b < -1.0f)
        goto fail;
    if (b > 1.0f)
        goto fail;
    if (c < -1.0f)
        goto fail;
    if (c > 1.0f)
        goto fail;
    len = a * a + b * b + c * c;
    if (len > 1.0f)
        goto fail;
    if (a == 0.0f)
        return 1;
    if (flags != 0)
    {
        if (a == 0.0f)
            return 1;
    }
    return 2;
fail:
    return 3;
}
