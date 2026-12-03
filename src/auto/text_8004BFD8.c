// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    float x, y, z, w;
} Vec4;

typedef float __attribute__((vector_size(16), aligned(16))) vec4f;
typedef __attribute__((altivec(vector__))) float vf4;

#pragma paired on
void fn_8004BFD8(vec4f* dst, const vec4f* src, float scale)
{
    vec4f v = *src;
    v = v * scale;
    *dst = v;
}
#pragma paired reset
void fn_8004BFF4(Vec* dst, const Vec* a, const Vec* b)
{
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
}

