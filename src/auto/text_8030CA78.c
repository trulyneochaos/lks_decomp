// asm2
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec2_8030CA78;
extern float lbl_8055E3F0;
typedef struct { float m[3][4]; } Mtx8030CA78;
// the helper below is written in assembly (paired-single)
static inline void mtxScalePS(Mtx8030CA78* m, const Vec2_8030CA78* v,
                              float sx, float sy, float sz)
{
    m->m[2][2] = sz;
}
extern int asm_probe;
static inline void probeAsm(register int* p) { *p = 1; /* asm */ }
static inline int asm2(int x) { return x; }
static inline int asm3(int x) { { } return x + 1; }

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

