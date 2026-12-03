// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void *);
extern void *fn_800651A8(void);
extern void *fn_800FFBE0(void *, void *);
extern void *fn_801722A4(void *);
extern int fn_801009C0(void *);
extern void fn_800FB748(void *, void *, int);
extern void OSReport(const char *, ...);
extern char lbl_8046D53C[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017AC00(char *self, int mode)
{
  void *a;
  void *b;
  void *c;
  void **new_var;
  void *d;
  int r;
  int flag;
  if (mode != 3)
  {
    return 0;
  }
  a = fn_8016FEB0(self);
  b = fn_800651A8();
  c = fn_800FFBE0(((char *) b) + 4, a);
  new_var = &c;
  if ((*new_var) != 0)
  {
    a = fn_801722A4(self + 8);
    d = fn_8016FEB0(self + 0x10);
    flag = d != 0;
    r = fn_801009C0(*new_var);
    if (r != 0)
    {
      fn_800FB748((void *) r, a, flag);
    }
  }
  else
  {
    OSReport((char *) (((char *) lbl_8046D53C) + 0x74), a);
  }
  return 1;
}
