// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Mtx { float m[3][4]; } Mtx;

extern float lbl_80558624;
extern int fn_8014CF58(char *self);
extern float fn_8007235C(float x);
extern void fn_80072554(Mtx *m, Vec3 *v, float f);

void fn_8004FDF0(char *self, Mtx *m, float f1, float f2)
{
    Vec3 v;

    v.y = *(float *)(fn_8014CF58(*(char **)(self + 0x10)) + 0x20);
    v.x = lbl_80558624;
    v.z = lbl_80558624;
    v.y = fn_8007235C(f1 + *(float *)(fn_8014CF58(*(char **)(self + 0x10)) + 0x20));
    fn_80072554(m, &v, f2);
}
