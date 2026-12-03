// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8007235C(float);
typedef struct { float x, y, z; } Vec3i;
void fn_80127BD4(char *self, const float *v, float w)
{
    *(float *)(self + 0xc) = fn_8007235C(v[0]);
    *(float *)(self + 0x10) = fn_8007235C(v[1]);
    *(float *)(self + 0x14) = fn_8007235C(v[2]);
    *(float *)(self + 0x30) = w;
}
