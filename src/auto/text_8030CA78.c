// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec2_8030CA78;
typedef struct { float x, y, z; } __attribute__((__packed__)) Vector2_8030CA78;
extern float lbl_8055E3F0;
typedef struct { float m[3][4]; } Mtx8030CA78;
// the helper below uses paired-single instructions
static inline void mtxScalePS(register Mtx8030CA78* m, register const float* v,
                              register const float* s)
{
    register float f0, f1, f2;
    register float f3;
    f3 = s[2];
    f0 = s[0];
    f1 = s[1];
    f2 = v[0] * f0;
    m->m[0][1] = f2;
    m->m[0][0] = v[1] * f1;
    m->m[0][2] = lbl_8055E3F0;
    m->m[1][0] = -f2;
    m->m[1][1] = v[1] * f1;
    m->m[1][2] = lbl_8055E3F0;
    m->m[2][0] = lbl_8055E3F0;
    m->m[2][1] = lbl_8055E3F0;
    m->m[2][2] = f3;
}


static void copyVec2(float* d, const Vec2_8030CA78* v) {
    d[0] = v->x;
    d[1] = v->y;
}

extern void lks_mtxScalePS(Mtx8030CA78* m, const float* v, const float* s);
void fn_8030CA78(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    float sc[3];
    sc[0] = s;
    sc[1] = s;
    sc[2] = s;
    mtxScalePS(m, (const float*)v, sc);
}

void fn_8030CAAC(Mtx8030CA78* m, const Vec2_8030CA78* v, float sx, float sy, float sz) {
    float sc[3];
    sc[0] = sx;
    sc[1] = sy;
    sc[2] = sz;
    mtxScalePS(m, (const float*)v, sc);
}

