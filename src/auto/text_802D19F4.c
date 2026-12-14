// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern void* lbl_80556828;
extern const float lbl_8055DB1C;
extern const float lbl_8055DB68;
extern void fn_80166CB8(void*, int);
extern Vec3* fn_8004CCE0(Vec3*, float, float, float);
extern int fn_8029FA08(void*, int, int, void*, int, int, Vec3*, float);

void fn_802D19F4(char *self)
{
  Vec3 v;
  Vec3 tmp;

  fn_80166CB8(*(void **) (self + 0x78), 0xA);
  v = *fn_8004CCE0(&tmp, lbl_8055DB1C, lbl_8055DB1C, lbl_8055DB1C);
  if (fn_8029FA08(self, 0xA, 0, lbl_80556828, 0, 3, &v, lbl_8055DB68) != 0)
  {
    *((int *) (self + 0x10)) = 3;
  }
}
