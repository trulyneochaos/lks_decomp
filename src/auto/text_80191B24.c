// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
extern void *lbl_80555CE8;
extern const float lbl_8055B284;
extern const float lbl_8055B288;
extern const float lbl_8055B250;
extern float lbl_8055B278;
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern void fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);

void fn_80191B24(void *self)
{
  Vec3 new_var[2];
  new_var[1] = *fn_8004CCE0(&new_var[0], lbl_8055B284, lbl_8055B288, lbl_8055B250);
  fn_8029FA08(self, 4, 0, lbl_80555CE8, 1, 3, &new_var[1], lbl_8055B278);
}
