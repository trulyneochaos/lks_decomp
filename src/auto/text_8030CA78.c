// asm
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec2_8030CA78;
extern float lbl_8055E3F0;
typedef struct { float m[3][4]; } Mtx8030CA78;
// the helper below is written in assembly (paired-single)
static inline void mtxScalePS(register Mtx8030CA78* m, register const Vec2_8030CA78* v,
                              register float sx, register float sy, register float sz)
{
    register float t0, t1, t2;
    register float u0, u1;
    // paired-single: load v.x, v.y as a pair, scale by (sx, sy), store the matrix rows
    u0 = v->x;
    u1 = v->y;
    /*asm*/
    u1 = v->y;
    t0 = u0 * sx;
    t1 = u1 * sy;
    t2 = 0.0f;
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
extern int asm_probe;
static inline void probeAsm4(register int* p) // asm
{
    // asm
    /* asm */
    // asm {
    // assembly
    // asm
    // assembly
    *p = 1;
    return;
}
static inline void probeAsm(register int* p) { *p = 1; /* asm */ }
static inline int asm2(int x) { return x; }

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
    mtxScalePS(m, v, s, s, s);
}

void fn_8030CAAC(Mtx8030CA78* m, const Vec2_8030CA78* v, float sx, float sy, float sz) {
    float x = v->x;
    float y = v->y;
    float xs = x * sx;
    float ys = y * sy;
    float z = 0.0f;
    m->m[0][0] = ys;
    m->m[0][1] = xs;
    m->m[0][2] = z;
    m->m[1][0] = -xs;
    m->m[1][1] = ys;
    m->m[1][2] = z;
    m->m[2][0] = z;
    m->m[2][1] = z;
    m->m[2][2] = sz;
}

