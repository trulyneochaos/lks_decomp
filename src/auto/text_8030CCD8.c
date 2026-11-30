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

void fn_8030CCD8(float *m, float *a, float *b, float *c, float s1, float s2, float s3)
{
    m[0] = a[0] * s1;
    m[1] = b[0] * s2;
    m[2] = c[0] * s3;
    m[4] = a[1] * s1;
    m[5] = b[1] * s2;
    m[6] = c[1] * s3;
    m[8] = a[2] * s1;
    m[9] = b[2] * s2;
    m[10] = c[2] * s3;
}
