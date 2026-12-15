// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E3F8;
typedef float vec2[2] __attribute__((vector_size(8)));
typedef float vec2[2] __attribute__((vector_size(8)));
#pragma fp_contract off
void fn_8030C70C(float* out, const vec2* a, const vec2* b)
{
    float x = b[1][1] * b[2][0] - b[2][1] * b[1][0];
    float y = b[2][1] * b[0][0] - b[0][1] * b[2][0];
    float z = b[0][1] * b[1][0] - b[1][1] * b[0][0];
    float det = b[0][0] * x + b[1][1] * y + b[2][1] * z;
    float w = b[0][0] * b[2][1] - b[0][1] * b[2][0];
    float inv, y1;
    out[2] = 0.0f;
    if (__fabs(det) < lbl_8055E3F8) {
        out[0] = out[1] = 0.0f;
        return;
    }
    inv = 1.0f / det;
    y1 = (b[2][0] * b[0][0] - b[0][0] * b[2][0]) * inv;
    y *= inv;
    w *= inv;
    out[0] = a[0][0] * y + a[1][0] * y1 + a[0][1] * w;
    out[1] = a[1][1] * y + a[0][1] * y1 + a[1][1] * w;
}
#pragma fp_contract reset
