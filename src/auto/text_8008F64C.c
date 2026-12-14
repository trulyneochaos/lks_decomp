// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));

float fn_8008F64C(const float *v)
{
    return v[0]*v[0] + v[2]*v[2] + v[1]*v[1];
}

#pragma paired on
float fn_8008F664(const float *a, const float *b)
{
    return a[0]*b[0] + a[2]*b[2] + a[1]*b[1];
}
