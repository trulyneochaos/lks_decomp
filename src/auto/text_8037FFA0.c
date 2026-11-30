// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float m[3][4];
} __attribute__((aligned(8))) Mat34;

typedef struct {
    float x, y, z;
} __attribute__((aligned(8))) Vec;

extern const float lbl_8055ED04;
extern const float lbl_8055ED30;
void fn_8037FFA0(Mat34 *dst, const Mat34 *src, const Vec *scale)
{
    float sx = scale->x;
    float sy = scale->y;
    float sz = scale->z;

    if (sx == 0.0f) {
        sx = lbl_8055ED04;
    }
    if (sy == 0.0f) {
        sy = lbl_8055ED04;
    }
    if (sz == 0.0f) {
        sz = lbl_8055ED04;
    }

    dst->m[0][0] = src->m[0][0] * sx;
    dst->m[0][1] = src->m[0][1] * sy;
    dst->m[0][2] = src->m[0][2] * sz;
    dst->m[0][3] = 0.0f;
    dst->m[1][0] = src->m[1][0] * sx;
    dst->m[1][1] = src->m[1][1] * sy;
    dst->m[1][2] = src->m[1][2] * sz;
    dst->m[1][3] = 0.0f;
    dst->m[2][0] = src->m[2][0] * sx;
    dst->m[2][1] = src->m[2][1] * sy;
    dst->m[2][2] = src->m[2][2] * sz;
    dst->m[2][3] = 0.0f;
}

void fn_80380020(Mat34 *dst, const Vec *scale, const Mat34 *src)
{
    float sx = scale->x;
    float sy = scale->y;
    float sz = scale->z;

    if (sx == 0.0f) {
        sx = lbl_8055ED30;
    }
    if (sy == 0.0f) {
        sy = lbl_8055ED30;
    }
    if (sz == 0.0f) {
        sz = lbl_8055ED30;
    }

    dst->m[0][0] = src->m[0][0] * sx;
    dst->m[0][1] = src->m[0][1] * sx;
    dst->m[0][2] = src->m[0][2] * sx;
    dst->m[0][3] = src->m[0][3] * sx;
    dst->m[1][0] = src->m[1][0] * sy;
    dst->m[1][1] = src->m[1][1] * sy;
    dst->m[1][2] = src->m[1][2] * sy;
    dst->m[1][3] = src->m[1][3] * sy;
    dst->m[2][0] = src->m[2][0] * sz;
    dst->m[2][1] = src->m[2][1] * sz;
    dst->m[2][2] = src->m[2][2] * sz;
    dst->m[2][3] = src->m[2][3] * sz;
}

