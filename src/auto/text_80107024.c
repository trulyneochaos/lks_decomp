// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern double fn_803D4F94(double);
extern float lbl_8055A1EC;
float fn_80107024(char *self)
{
  float dx = (float) ((*((int *) (self + 0x30))) - (*((int *) (self + 0x28))));
  float dy = (float) ((*((int *) (self + 0x34))) - (*((int *) (self + 0x2c))));
  double new_var;
  new_var = fn_803D4F94((dx * dx) + (dy * dy));
  return ((float) new_var) * lbl_8055A1EC;
}
