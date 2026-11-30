// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float m[3][4];
} Mat34;

typedef struct {
    float x, y, z;
} Vec;

extern const float lbl_8055ED04;
extern const float lbl_8055ED30;
void fn_8037FFA0(float (*dst)[4], const float (*src)[4], const float *scale)
{
    float sx = scale[0];
    float sy = scale[1];
    float sz = scale[2];

    if (sx == 0.0f) {
        sx = lbl_8055ED04;
    }
    if (sy == 0.0f) {
        sy = lbl_8055ED04;
    }
    if (sz == 0.0f) {
        sz = lbl_8055ED04;
    }

    dst[0][0] = src[0][0] * sx;
    dst[0][1] = src[0][1] * sy;
    dst[0][2] = src[0][2] * sz;
    dst[0][3] = 0.0f;
    dst[1][0] = src[1][0] * sx;
    dst[1][1] = src[1][1] * sy;
    dst[1][2] = src[1][2] * sz;
    dst[1][3] = 0.0f;
    dst[2][0] = src[2][0] * sx;
    dst[2][1] = src[2][1] * sy;
    dst[2][2] = src[2][2] * sz;
    dst[2][3] = 0.0f;
}

void fn_80380020(float (*dst)[4], const float *scale, const float (*src)[4])
{
    float sx = scale[0];
    float sy = scale[1];
    float sz = scale[2];

    if (sx == 0.0f) {
        sx = lbl_8055ED30;
    }
    if (sy == 0.0f) {
        sy = lbl_8055ED30;
    }
    if (sz == 0.0f) {
        sz = lbl_8055ED30;
    }

    dst[0][0] = src[0][0] * sx;
    dst[0][1] = src[0][1] * sx;
    dst[0][2] = src[0][2] * sx;
    dst[0][3] = src[0][3] * sx;
    dst[1][0] = src[1][0] * sy;
    dst[1][1] = src[1][1] * sy;
    dst[1][2] = src[1][2] * sy;
    dst[1][3] = src[1][3] * sy;
    dst[2][0] = src[2][0] * sz;
    dst[2][1] = src[2][1] * sz;
    dst[2][2] = src[2][2] * sz;
    dst[2][3] = src[2][3] * sz;
}

