// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern void fn_8004BDB4(void *, void *);
extern float lbl_80559BA8;
extern float lbl_80559BAC;
#pragma optimize_for_size on
void fn_800D736C(char *self, char *name, void *a, int b)
{
  float o;
  float z;
  *(self + 0x6c) = 0;
  strcpy(self + 0x6e, name);
  fn_8004BDB4(self + 0x90, a);
  z = lbl_80559BA8;
  o = lbl_80559BAC;
  *((int *) (self + 0xa8)) = b;
  *(self + 0xb8) = 0;
  *(self + 0x20) = 0;
  *((float *) (self + 0xc4)) = z;
  *((float *) (self + 0xc0)) = z;
  *((float *) (self + 0xbc)) = z;
  *((float *) (self + 0xd0)) = z;
  *((float *) (self + 0xcc)) = z;
  *((float *) (self + 0xc8)) = z;
  *((float *) (self + 0xdc)) = o;
  *((float *) (self + 0xd8)) = o;
  *((float *) (self + 0xd4)) = o;
  *(self + 0xb9) = 0;
}
#pragma optimize_for_size reset
