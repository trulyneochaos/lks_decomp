// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

// An 8-byte-aligned float pair: the unit MWCC's paired-single code generation works on.
typedef union
{
    float f[2];
    double align;
} Vec2;

typedef struct
{
    float x, y, z;
} Vec3;

typedef struct
{
    float m[3][4];
} Mtx;

void fn_8030CCD8(Mtx *m, Vec3 *a, Vec3 *b, Vec3 *c, float s1, float s2, float s3)
{
    m->m[0][0] = a->x * s1;
    m->m[0][1] = b->x * s2;
    m->m[0][2] = c->x * s3;
    m->m[1][0] = a->y * s1;
    m->m[1][1] = b->y * s2;
    m->m[1][2] = c->y * s3;
    m->m[2][0] = a->z * s1;
    m->m[2][1] = b->z * s2;
    m->m[2][2] = c->z * s3;
}
