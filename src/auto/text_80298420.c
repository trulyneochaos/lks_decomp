// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047EB58[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_8029787C(void);
extern void fn_802983B8(void);
extern int fn_803A2A2C(void *, int);
extern void __dl__FPv(void *);
unsigned char *fn_80298420(unsigned char *self, int flag)
{
  int new_var;
  if (self != 0)
  {
    unsigned char f = self[0x31d];
    new_var = 0;
    if ((f != 0) && (f != new_var))
    {
      self[0x31c] = 1;
      fn_8029787C();
      fn_802983B8();
      if (fn_803A2A2C(self, 0) == 0)
      {
        fn_8045BE3C(lbl_8047EB58, 0x69, lbl_8047EB58 + 0x13);
      }
      self[0x31d] = 0;
    }
    if (flag > 0)
    {
      __dl__FPv(self);
    }
    if (!f)
    {
    }
  }
  return self;
}
