// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046DE88[];
int fn_8016FEB0(void);
int fn_8018D674(int);
int fn_8018DAC0(int, int, void **, int *);
int fn_8017FA20(void);
int fn_801811E4(void);
int fn_80180A94(void);
void *fn_8007342C(int, int);
void DCStoreRange(void *, int);
int fn_80229574(int, int, void *);
void fn_8018DDF4(int, int);
extern void OSReport(const char *, ...);
void *memcpy(void *, const void *, unsigned long);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8018D250(int unused, int flag)
{
  int b;
  int handle;
  void *buf;
  int size;
  int a;
  int c;
  void *dest;
  int new_var;
  if (flag != 1)
  {
    return 0;
  }
  do
  {
    b = fn_8016FEB0();
    a = fn_8018D674(0);
    handle = a;
    fn_8017FA20();
    c = fn_801811E4();
  }
  while (0);
  fn_8017FA20();
  a = fn_80180A94();
  new_var = b;
  buf = 0;
  size = 0;
  if (fn_8018DAC0(handle, 1, &buf, &size) == 0)
  {
    return 0;
  }
  dest = fn_8007342C(size, a);
  memcpy(dest, buf, size);
  DCStoreRange(dest, size);
  if (fn_80229574(c, new_var, dest) == 0)
  {
    OSReport(lbl_8046DE88 + 0xa4, new_var);
    return 0;
  }
  fn_8018DDF4(handle, 1);
  a = 1;
  return a;
}
#pragma optimize_for_size reset
