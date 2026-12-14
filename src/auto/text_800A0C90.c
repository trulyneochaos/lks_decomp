// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float Mtx[3][4];

typedef struct Vec {
    float x, y, z;
} Vec;

typedef struct PairedVec {
    float x, y;
} PairedVec;

extern const float lbl_8055920C;

void fn_800A0C90(Mtx m, const Vec* v, float s, float t)
{
    Vec t0, t1;
    float tx, ty, tz;

    t0.x = v[0].x * s;
    t0.y = v[0].y * s;
    t1.x = m[0][2] * t;
    t1.y = m[2][2] * t;
    t0.z = v[0].z * s;
    tx = v[1].x * s;
    ty = v[1].y * s;
    tz = v[1].z * s;
    m[0][2] = t1.x + m[0][2];
    m[1][2] = tx + m[1][2];
    m[2][2] = t1.y + m[2][2];
    m[3][2] = ty + m[3][2];
    m[0][2] = t0.x + m[0][2];
    m[1][2] = t0.y + m[1][2];
    m[2][2] = t0.z + m[2][2];
}
