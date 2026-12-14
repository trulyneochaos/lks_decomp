typedef struct { float x, y, z; } Vec3;
extern void *lbl_80555D78;
extern const float lbl_8055B670;
extern const float lbl_8055B674;
extern const float lbl_8055B630;
extern float lbl_8055B678;
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern void fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_801A45DC(void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801A4780(void *self)
{
  Vec3 new_var[2];

  new_var[1] = *fn_8004CCE0(&new_var[0], lbl_8055B670, lbl_8055B674, lbl_8055B630);
  fn_8029FA08(self, 0xd, 0, lbl_80555D78, 1, 3, &new_var[1], lbl_8055B678);
  fn_801A45DC(self);
}
