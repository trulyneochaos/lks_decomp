// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern const float lbl_8055E2A8;
extern const float lbl_8055E2B8;
extern void *lbl_805569D8;
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
void fn_802F0D5C(void *self)
{
    Vec3 vec;
    Vec3 vec2;

    vec = *fn_8004CCE0(&vec2, lbl_8055E2A8, lbl_8055E2A8, lbl_8055E2A8);
    if (fn_8029FA08(self, 0x54, 0, lbl_805569D8, 0, 3, &vec, lbl_8055E2B8) != 0)
        *(int *)((char *)self + 0x10) = 3;
}
