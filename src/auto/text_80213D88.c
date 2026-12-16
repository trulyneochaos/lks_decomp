// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
extern void *lbl_80556628;
extern float lbl_8055C1BC;
extern float lbl_8055C1F8;
extern void fn_801BD27C(void);
extern int fn_801BE4F8(void);
extern void fn_80272558(char *, int, int);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_80169180(void);
extern int fn_80190C38(void);
extern void fn_80212668(int, float);
extern void fn_802124EC(int, int);
extern void fn_80213AB4(void *, int, float);

void fn_80213D88(char *self)
{
  Vec3 v;
  Vec3 tmp;
  int p;

  fn_801BD27C();
  fn_80272558(self + 0x1278, fn_801BE4F8(), 0);
  v = *fn_8004CCE0(&tmp, lbl_8055C1BC, lbl_8055C1BC, lbl_8055C1BC);
  p = fn_8029FA08(self, *(int *) (self + 0x68), 0, lbl_80556628, 0, 3, &v, lbl_8055C1F8);
  if (p != 0)
  {
    *((int *) (self + 0x10)) = 3;
    fn_80169180();
    p = fn_80190C38();
    fn_80212668(p, lbl_8055C1F8);
    fn_802124EC(p, 1);
  }
  fn_80213AB4(self, 0, lbl_8055C1F8);
}
