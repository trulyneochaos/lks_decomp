// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

extern int fn_80264564(void *arg);
extern void *fn_802644B4(void *arg);
extern void fn_800ED42C(Vec3 *dst, void *src, float f);

void fn_80344B80(Vec3 *out, void *arg)
{
    Vec3 t, v;
    Vec3 *base;
    float vv[3];
    float w, s;
    float *src;

    if (fn_80264564(arg) & 1)
        vv[0] = *(float *)((char *)&w - 4 - (int)(&w - &s) + 0x14) ;
}
