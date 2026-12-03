// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8019BAA0(void);
extern int fn_8016FEB0(void *);
extern int fn_8019E0D0(void *);
extern int fn_8019E3F0(void *, int);
extern void fn_801703C8(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 1
int fn_8017A87C(char *p, int mode)
{
  void *manager;
  int index;
  int result;
  if (mode != 2)
  {
    return 0;
  }
  manager = fn_8019BAA0();
  result = 0;
  index = fn_8016FEB0(p + 8);
  if (index < 0)
  {
    result = fn_8019E0D0(manager);
  }
  else
    if (fn_8019E3F0(manager, (0, index)))
  {
    result = 1;
  }
  fn_801703C8(p, result);
  return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma optimization_level reset
