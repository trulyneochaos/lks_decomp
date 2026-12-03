// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    float x, y, z, w;
} Vec4;

typedef float __attribute__((vector_size(16))) vec4f;

#pragma paired on
void fn_8004BFD8(Vec4* dst, const Vec4* src, float scale)
{
    dst->x = src->x * scale;
    dst->y = src->y * scale;
    dst->z = src->z * scale;
}
#pragma paired reset
void fn_8004BFF4(Vec* dst, const Vec* a, const Vec* b)
{
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
}

