// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern void *lbl_80556118;
extern const float lbl_8055C384;
extern const float lbl_8055C388;
extern const float lbl_8055C33C;
extern const float lbl_8055C380;
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern void fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_80166CB8(void *, int);
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern void fn_8023E494(void);
extern int fn_80242B9C(void);
extern void fn_802124EC(void *, int);

void fn_8021AA2C(void *self)
{
  Vec3 new_var[2];
  void *p;

  new_var[1] = *fn_8004CCE0(&new_var[0], lbl_8055C384, lbl_8055C388, lbl_8055C33C);
  fn_8029FA08(self, 0xc, 0, lbl_80556118, 1, 3, &new_var[1], lbl_8055C380);
  fn_80166CB8(*(void **)((char *)self + 0x78), 0xc);
  fn_80169180();
  p = fn_80190C38();
  if (p != 0) {
    fn_8023E494();
    if (fn_80242B9C() > 0) {
      fn_802124EC(p, 0);
    }
  }
}
