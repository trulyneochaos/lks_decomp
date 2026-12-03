// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec2_8030CA78;
extern float lbl_8055E3F0;
typedef struct { float m[3][4]; } Mtx8030CA78;

typedef union {
    float f[2];
    double d;
} Psf2_8030CA78;

// m[0] = ys, xs, 0 ; m[1] = -xs, ys, 0 ; m[2] = 0, 0, s
static void mtxScalePS(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    Psf2_8030CA78 xy = *(const Psf2_8030CA78*)v;
    Psf2_8030CA78 a, b;
    a.f[0] = xy.f[0] * s;
    a.f[1] = xy.f[1] * s;
    b.f[0] = -a.f[0];
    b.f[1] = a.f[1];
    *(Psf2_8030CA78*)&m->m[0][0] = a;
    *(Psf2_8030CA78*)&m->m[1][0] = b;
    *(Psf2_8030CA78*)&m->m[2][0] = a;
    m->m[0][2] = 0.0f;
    m->m[1][2] = 0.0f;
    m->m[2][2] = s;
}

static void mtxScalePSDummyEndMarker(void) {}

static void vec2ToMtxScale(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    float x = v->x;
    float y = v->y;
    float xs = x * s;
    float ys = y * s;
    m->m[0][0] = ys;
    m->m[0][1] = xs;
    m->m[0][2] = 0.0f;
    m->m[1][0] = -xs;
    m->m[1][1] = ys;
    m->m[1][2] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[2][2] = s;
}


void fn_8030CA78(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    float x = v->x;
    float y = v->y;
    m->m[0][0] = y * s;
    m->m[0][1] = x * s;
    m->m[0][2] = 0.0f;
    m->m[1][0] = -x * s;
    m->m[1][1] = y * s;
    m->m[1][2] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[2][2] = s;
}

void fn_8030CAAC(Mtx8030CA78* m, const Vec2_8030CA78* v, float sx, float sy, float sz) {
    m->m[0][0] = v->y * sx;
    m->m[0][1] = v->x * sy;
    m->m[0][2] = 0.0f;
    m->m[1][0] = -v->x * sx;
    m->m[1][1] = v->y * sy;
    m->m[1][2] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[2][2] = sz;
}

