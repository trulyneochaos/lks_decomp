// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct Vec4 {
    float x, y, z, w;
} Vec4;

extern void fn_8004BDB4(void *, void *);
extern float lbl_8055B148;
int fn_80184F88(char *self, float *dst)
{
    switch (self[0x17]) {
    case 0:
        fn_8004BDB4(dst, (float *)(self + 0x1c));
        return 1;
    case 1: {
        float *p = (float *)(self + 0x1c);
        float *q = (float *)(self + 0x28);

        dst[0] = p[0] + q[0];
        dst[1] = (p[0] + q[0]) * lbl_8055B148;
        dst[2] = p[1] + q[1];
        dst[3] = (p[1] + q[1]) * lbl_8055B148;
        return 1;
    }
    }
    return 0;
}
