// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec2_8030CA78;
extern float lbl_8055E3F0;
typedef struct { float m[3][4]; } Mtx8030CA78;

static inline void vec2ToMtxScale(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {}

void fn_8030CA78(Mtx8030CA78* m, const Vec2_8030CA78* v, float s) {
    vec2ToMtxScale(m, v, s);
}

void fn_8030CAAC(Mtx8030CA78* m, const Vec2_8030CA78* v, float sx, float sy, float sz) {
    vec2ToMtxScale(m, v, sx);
    m->m[0][1] = v->x * sy;
    m->m[1][1] = v->y * sy;
    m->m[2][2] = sz;
}

