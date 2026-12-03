// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
extern void *lbl_80556DB0;
extern const float lbl_8055E670;
extern const float lbl_8055E674;
extern const float lbl_8055E678;
extern const float lbl_8055E640;
extern const float lbl_8055E644;
extern int fn_80190C30(void *);
extern void fn_8033DE4C(void *, int, int, float, float, float);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);

void fn_8033DAB4(char *self)
{
    Vec3 tmp;
    Vec3 v;
    fn_8033DE4C(self, fn_80190C30(self + 0x18), 0, lbl_8055E670, lbl_8055E674, lbl_8055E678);
    fn_8004CCE0(&tmp, lbl_8055E640, lbl_8055E640, lbl_8055E640);
    v = tmp;
    if (fn_8029FA08(self, 0x57, 0, lbl_80556DB0, 0, 3, &v, lbl_8055E644) != 0)
        *(int *)(self + 0x10) = 3;
}
