// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern const float lbl_8055B7F8;
extern const float lbl_8055B7BC;
extern void *lbl_80556628;
extern void fn_801BD27C(void);
extern int fn_801BE4F8(void);
extern void fn_80272558(char *, int, int);
extern void fn_801AC994(char *, int, float);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern void fn_802124EC(void *, int);

void fn_801ACC70(char *self)
{
  Vec3 v;
  Vec3 tmp;

  fn_801BD27C();
  fn_80272558(self + 0x1278, fn_801BE4F8(), 0);
  fn_801AC994(self, 0, lbl_8055B7F8);
  v = *fn_8004CCE0(&tmp, lbl_8055B7BC, lbl_8055B7BC, lbl_8055B7BC);
  if (fn_8029FA08(self, *(int *) (self + 0x68), 0, lbl_80556628, 0, 3, &v, lbl_8055B7F8) != 0)
  {
    *((int *) (self + 0x10)) = 3;
    fn_80169180();
    fn_802124EC(fn_80190C38(), 1);
  }
}
