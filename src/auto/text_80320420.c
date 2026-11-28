// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C690[];
extern char lbl_8048BC48[];
extern unsigned char lbl_8048C6B0[];
int fn_80320420(void *self, void **p);
int fn_80320420(void *self, void **p)
{
  void **new_var;
  void **new_var2;
  new_var = &(*new_var2);
  new_var2 = p;
  if ((*new_var) == lbl_8048C6B0)
  {
    return 1;
  }
  if ((*new_var2) == lbl_8048C690)
  {
    return 1;
  }
  return (*p) == lbl_8048BC48;
}

int fn_80320470(void *unused, char *const volatile *obj)
{
    if (*obj == lbl_8048C690) {
        return 1;
    }
    return *obj == lbl_8048BC48;
}
