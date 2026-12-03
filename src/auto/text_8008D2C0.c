// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80072554(void *, void *);
void fn_80072780(void *, void *);
float fn_8008D2C0(float *a, float *b, float *c)
{
    float tmp[2];
    float d[3];

    fn_80072554(tmp, c);
    d[0] = b[0] - a[0];
    d[1] = b[1] - a[1];
    fn_80072780(d, d);
    return d[0] * tmp[0] + d[1] * tmp[1];
}
typedef struct {
    float x, y, z;
} Vec3;
