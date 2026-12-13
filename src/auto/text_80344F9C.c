// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));
typedef struct { float x, y, z, w; } Vec4n;
typedef struct { float x, y, z, w; } Vec4a;

extern void *fn_802644B4(void *);
extern char *fn_800AEE70(void);
extern void fn_800ED4AC(Vec4n *dst, void *, Vec4n *);
extern float lbl_8055E808;
extern float lbl_8055E80C;
extern void fn_803A75E4(const float *);
extern float fn_803A7628(const float *);
void fn_80344F9C(float *out, void *arg)
{
    char *base;
    Vec4n v;
    float tmp[4];

    base = (char *)fn_802644B4(arg);
    {
        char *g = fn_800AEE70();
        v.x = *(float *)(g + 0x7864) - *(float *)(base + 0x4b4);
        v.y = *(float *)(g + 0x7868) - *(float *)(base + 0x4b8);
        v.z = *(float *)(g + 0x786c) - *(float *)(base + 0x4bc);
    }
    if (fn_803A7628(&v.x) == lbl_8055E80C) {
        v.w = lbl_8055E808;
        fn_803A75E4(&v.x);
        fn_800ED4AC((Vec4n *)tmp, (char *)arg + 0xae0, &v);
        out[0] = tmp[0] + *(float *)(base + 0x4b4);
        out[1] = tmp[1] + *(float *)(base + 0x4b8);
        out[2] = tmp[2] + *(float *)(base + 0x4bc);
    } else {
        out[0] = v.x;
        out[1] = v.y;
        out[2] = v.z;
    }
}
