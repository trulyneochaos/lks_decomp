// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern int fn_8016F998(void *);
extern void *fn_80072160(void *);
extern int fn_8016FEB0(void *);
extern int fn_801ADABC(int, int, int, void *);
extern int OSReport(const char *, ...);
extern char lbl_804D846C[];
extern char lbl_8046D158[];
int fn_801726F8(char *self, int mode)
{
  void *obj;
  unsigned int a = 0;
  unsigned int b = 0;
  unsigned int c = 0;

  if (mode != 1 && mode != 4)
  {
    return 0;
  }
  fn_8016F998(self);
  obj = fn_80072160(lbl_804D846C);
  if (mode == 4)
  {
    a = fn_8016FEB0(self + 8);
    b = fn_8016FEB0(self + 0x10);
    c = fn_8016FEB0(self + 0x18);
  }
  fn_801ADABC(a, b, c, obj);
  OSReport(lbl_8046D158 + 0x47);
  return 1;
}
