// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80064668(int *dst, float *src)
{
    float fx;
    float fy;
    float fz;

    fx = src[0];
    fy = src[1];
    fz = src[2];
    dst[0] = (int)fx;
    dst[1] = (int)fy;
    dst[2] = (int)fz;
}
typedef struct
{
    float x;
    float y;
    float z;
} Vec3f;

typedef struct
{
    int x;
    int y;
    int z;
} Vec3i;
