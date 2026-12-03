// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern char lbl_80481A6A[];
extern const float lbl_8055D1E8;
extern const float lbl_8055D1FC;
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
void fn_8029FF34(char *self) {
    Vec3 v;
    Vec3 tmp;
    v = *fn_8004CCE0(&tmp, lbl_8055D1E8, lbl_8055D1E8, lbl_8055D1E8);
    if (fn_8029FA08(self, *(int *)(self + 0x68), 0, lbl_80481A6A + 0x2e, 0, 3, &v, lbl_8055D1FC) != 0)
        *(int *)(self + 0x10) = 3;
}
