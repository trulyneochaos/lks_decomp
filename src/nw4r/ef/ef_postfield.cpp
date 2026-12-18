#pragma push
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

extern "C" int fn_803777B4(Vec *v, unsigned long flags)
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
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float f32;

typedef struct Vec3F {
    f32 x;
    f32 y;
    f32 z;
} Vec3F;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_803779AC(f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];

    if (!(y >= -1.0f && y <= 1.0f))
        return 3;
    if (!(x >= -1.0f && x <= 1.0f))
        return 3;
    if (!(z >= -1.0f && z <= 1.0f))
        return 3;
    if (x * x + z * z > 1.0f)
        return 3;
    if (1.0f == x * x + z * z)
        return 1;
    if (y == -1.0f || y == 1.0f)
        return 1;
    return 2;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern float lbl_8055ECC0, lbl_8055ECB8, lbl_8055ECBC;
}
extern "C" int fn_80377A70(float *v, int axis) {
    float t[3];
    switch (axis) {
    case 0:
        t[0] = v[0]; t[1] = v[1]; t[2] = v[2];
        break;
    case 1:
        t[0] = v[0]; t[1] = v[2]; t[2] = -v[1];
        break;
    case 2:
        t[0] = -v[1]; t[1] = v[0]; t[2] = v[2];
        break;
    }
    if (t[1] > lbl_8055ECC0) return 3;
    if (t[1] < lbl_8055ECC0) return 3;
    if (t[0] < lbl_8055ECB8 || t[0] > lbl_8055ECBC) return 4;
    if (t[2] < lbl_8055ECB8 || t[2] > lbl_8055ECBC) return 4;
    if (t[0] * t[0] + t[2] * t[2] > lbl_8055ECBC) return 4;
    return 1;
}
#pragma pop
#pragma push
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern float lbl_8055ECC0;
}
extern "C" int fn_80377C68(float *v, int axis) {
    float t[3];
    switch (axis) {
    case 0:
        t[0] = v[0]; t[1] = v[1]; t[2] = v[2];
        break;
    case 1:
        t[0] = v[0]; t[1] = v[2]; t[2] = -v[1];
        break;
    case 2:
        t[0] = -v[1]; t[1] = v[0]; t[2] = v[2];
        break;
    }
    if (t[1] > lbl_8055ECC0) return 2;
    if (t[1] < lbl_8055ECC0) return 3;
    return 1;
}
#pragma pop
#pragma push
#pragma pop
