// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3 __attribute__((aligned(8)));

extern float fn_8007235C(float a, float b, float c);
extern void fn_80072554(float angle, void *out, const void *in);
extern char lbl_8055C0B8[];
void fn_8020C414(char *self, char *dst, float x, float angle)
{
    float v[4];

    v[1] = *(float *)(self + 0x10);
    v[0] = *(float *)lbl_8055C0B8;
    v[2] = *(float *)lbl_8055C0B8;
    v[1] = fn_8007235C(v[1] + x, v[0], v[2]);
    fn_80072554(angle, dst, v);
    *(float *)(dst + 0) += *(float *)(self + 4);
    *(float *)(dst + 4) += *(float *)(self + 8);
    *(float *)(dst + 8) += *(float *)(self + 0xc);
}
