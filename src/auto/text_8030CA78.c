// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec2_8030CA78;
typedef struct { float x, y, z; } __attribute__((__packed__)) Vector2_8030CA78;
extern float lbl_8055E3F0;
typedef struct { float m[3][4]; } Mtx8030CA78;
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
// the helper below uses paired-single instructions
static inline void mtxScalePS(register Mtx8030CA78* m, register const Vec2_8030CA78* v,
                              register float sx, register float sy, register float sz)
{
    register float t0, t1, t2;
    register float u0, u1;
    u0 = v->x;
    u1 = v->y;
    t0 = u0 * sx;
    t1 = u1 * sy;
    t2 = lbl_8055E3F0;
    m->m[0][0] = t1;
    m->m[0][1] = t0;
    m->m[0][2] = t2;
    m->m[1][0] = -t0;
    m->m[1][1] = t1;
    m->m[1][2] = t2;
    m->m[2][0] = t2;
    m->m[2][1] = t2;
    m->m[2][2] = sz;
}


static void copyVec2(float* d, const Vec2_8030CA78* v) {
    d[0] = v->x;
    d[1] = v->y;
}

extern void lks_mtxScalePS(Mtx8030CA78* m, const float* v, const float* s);
void fn_8030CA78(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    mtxScalePS(m, v, s, s, s);
}

void fn_8030CAAC(Mtx8030CA78* m, const Vec2_8030CA78* v, float sx, float sy, float sz) {
#pragma global_optimizer off
    m->m[0][0] = v->y * sx;
    m->m[0][1] = v->x * sy;
    m->m[0][2] = 0.0f;
    m->m[1][0] = -v->x * sx;
    m->m[1][1] = v->y * sy;
    m->m[1][2] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[2][2] = sz;
#pragma global_optimizer reset
}
typedef struct Vec2P_8030CA78 { float x, y, z; } Vec2P_8030CA78;
static inline void mtxScalePS2(Mtx8030CA78* m, const Vec2P_8030CA78* v, float s) {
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
void fn_8030CA78b(Mtx8030CA78* m, const Vec2P_8030CA78* v, float s) {
    mtxScalePS2(m, v, s);
}
