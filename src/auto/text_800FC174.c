typedef struct { float x, y, z; } V3;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800FC174(int *self, float *v)
{
    float x, y, z;

    x = v[0];
    y = v[1];
    z = v[2];
    *(float *)((char *)self + 0x2d8) = x;
    *(float *)((char *)self + 0x2dc) = y;
    *(float *)((char *)self + 0x2e0) = z;
}

void fn_800FC190(int *self, float *v)
{
    float z, y, x;

    x = v[0];
    y = v[1];
    z = v[2];
    *(float *)((char *)self + 0x2e4) = x;
    *(float *)((char *)self + 0x2e8) = y;
    *(float *)((char *)self + 0x2ec) = z;
}

void fn_800FC1AC(int *self, float *v)
{
    float x, y, z;

    x = v[0];
    y = v[1];
    z = v[2];
    *(float *)((char *)self + 0x2f0) = x;
    *(float *)((char *)self + 0x2f4) = y;
    *(float *)((char *)self + 0x2f8) = z;
}
