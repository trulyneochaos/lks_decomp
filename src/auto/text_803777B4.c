// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float x, y, z;
} Vec;

static inline float vec_len(Vec *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}

int fn_803777B4(Vec *v, unsigned long flags)
{
    float a = v->x;
    float b = v->y;
    float c = v->z;
    float len;

    if (a < -1.0f)
        return 3;
    if (a > 1.0f)
        return 3;
    if (flags & 1)
    {
        if (a < 0.0f)
            return 3;
    }
    if (flags & 2)
    {
        if (a > 0.0f)
            return 3;
    }
    if (b < -1.0f)
        return 3;
    if (b > 1.0f)
        return 3;
    if (c < -1.0f)
        return 3;
    if (c > 1.0f)
        return 3;
    len = a * a + b * b + c * c;
    if (len > 1.0f)
        return 3;
    if (a == 0.0f)
        return 1;
    if (flags != 0)
    {
        if (c == 0.0f)
            return 1;
    }
    return 2;
}
