// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec2_8030CA78;
typedef struct { float x, y, z; } __attribute__((__packed__)) Vector2_8030CA78;
extern float lbl_8055E3F0;
typedef struct { float m[3][4]; } Mtx8030CA78;
inline void ca78st(float* d, float a, float b) { d[0] = a; d[1] = b; }
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
typedef struct {
    float x, y;
} PSVec2;

typedef struct { float x, y; } __attribute__((__packed__)) PSVec2P;

typedef struct {
    PSVec2 xy;
    float z;
} PSVec3;

#pragma push
#pragma vector on
static inline void mtxScalePS(register Mtx8030CA78* m, register const Vec2_8030CA78* v,
                              register float sx, register float sy, register float sz)
{
    register PSVec2 s;
    s.x = sx;
    s.y = sy;
    m->m[0][0] = v->y * sx;
    m->m[0][1] = v->x * sy;
    m->m[0][2] = lbl_8055E3F0;
    m->m[1][0] = -v->x * sx;
    m->m[1][1] = v->y * sy;
    m->m[1][2] = lbl_8055E3F0;
    m->m[2][0] = lbl_8055E3F0;
    m->m[2][1] = lbl_8055E3F0;
    m->m[2][2] = sz;
    (void)s;
}
#pragma pop


#pragma push
#pragma vector on
static inline void mtxScalePSv(Mtx8030CA78* m, const Vec2_8030CA78* v,
                               float sx, float sy, float sz)
{
    float x = v->x;
    float y = v->y;
    float z = 0.0f;
    float px = x * sx;
    float py = y * sy;
    m->m[0][0] = py;
    m->m[0][1] = px;
    m->m[0][2] = z;
    m->m[1][0] = -px;
    m->m[1][1] = py;
    m->m[1][2] = z;
    m->m[2][0] = z;
    m->m[2][1] = z;
    m->m[2][2] = sz;
}
#pragma pop

static void copyVec2(float* d, const Vec2_8030CA78* v) {
    d[0] = v->x;
    d[1] = v->y;
}

#pragma push
#pragma vector on
typedef float PSV2_8030CA78 __attribute__((vector_size(8)));
static inline void lks_mtxScalePS(Mtx8030CA78* m, const Vec2_8030CA78* v, float sx, float sy, float sz) {
    double dv = *(const double*)v;
    double dxy = *(const double*)&dv;
    m->m[0][0] = v->y * sx;
    m->m[0][1] = v->x * sy;
    m->m[0][2] = lbl_8055E3F0;
    m->m[1][0] = -v->x * sx;
    m->m[1][1] = v->y * sy;
    m->m[1][2] = lbl_8055E3F0;
    m->m[2][0] = lbl_8055E3F0;
    m->m[2][1] = lbl_8055E3F0;
    m->m[2][2] = sz;
    (void)dxy;
}
#pragma pop
typedef float PSVec2_t __attribute__((vector_size(8)));
typedef float __vec2 __attribute__((vector_size(8)));
typedef union { __vec2 v; float f[2]; } UVec2_8030CA78;
typedef __vec2 PSCa78;
typedef struct { __vec2 v; } UV2_8030CA78;
typedef union { __vec2 v; float f[2]; } UPair8030CA78;
#pragma ppc_ps on
void fn_8030CA78(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    union { __vec2 v; float f[2]; } s2, a;
    s2.f[0] = s;
    s2.f[1] = s;
    a.v = *(const __vec2*)v;
    *(volatile __vec2*)&m->m[0][0] = a.v * s2.v;
    m->m[0][2] = lbl_8055E3F0;
    *(volatile __vec2*)&m->m[1][0] = a.v * s2.v;
    m->m[1][2] = lbl_8055E3F0;
    *(volatile __vec2*)&m->m[2][0] = *(volatile __vec2*)&lbl_8055E3F0;
    m->m[2][2] = s;
}
#pragma ppc_ps reset
typedef float PS8_8030CA78 __attribute__((vector_size(8)));
typedef struct { float x, y; } PSMtxScaleVec;
typedef struct { float x, y; } PSMtxScalePair;

typedef float PSV2x __attribute__((vector_size(8)));
#pragma push
#pragma ppc_ps on
typedef union { __vec2 v; float f[2]; } UVec2Local;
#pragma push
#pragma vector on
void fn_8030CAAC(Mtx8030CA78* m, const Vec2_8030CA78* v, float sx, float sy, float sz) {
    __vec2 vv = *(const __vec2*)v;
    __vec2 s = *(const __vec2*)&sx;
    __vec2 a = vv * s;
    __vec2 b = vv * s;
    *(volatile __vec2*)&m->m[0][0] = a;
    *(volatile __vec2*)&m->m[1][0] = b;
    *(volatile __vec2*)&m->m[2][0] = *(volatile __vec2*)&lbl_8055E3F0;
    m->m[2][2] = sz;
}
#pragma pop
void fn_8030CA78c(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    m->m[0][0] = v->y * s;
    m->m[0][1] = v->x * s;
    m->m[0][2] = 0.0f;
    m->m[1][0] = -v->x * s;
    m->m[1][1] = v->y * s;
    m->m[1][2] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[2][2] = s;
}
