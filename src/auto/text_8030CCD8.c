// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float x, y, z;
} Vec3;

typedef struct
{
    float m[3][4];
} Mtx;

typedef struct
{
    float x, y;
} P2;

#pragma push
#pragma ppc_ps on
typedef float __vec2 __attribute__((vector_size(8)));
void fn_8030CCD8(Mtx *m, Vec3 *a, Vec3 *b, Vec3 *c, float s1, float s2, float s3)
{
    __vec2 va = *(const __vec2*)a;
    __vec2 vb = *(const __vec2*)b;
    __vec2 vc = *(const __vec2*)c;
    __vec2 sa, sb, sc;

    sa = *(const __vec2*)&s1;
    sb = *(const __vec2*)&s2;
    sc = *(const __vec2*)&s3;
    *(volatile __vec2*)&m->m[0][0] = va * sa;
    *(volatile __vec2*)&m->m[1][0] = vb * sb;
    m->m[0][2] = ((const float*)&vc)[0] * s3;
    m->m[1][2] = ((const float*)&vc)[0] * s3;
}
#pragma pop
