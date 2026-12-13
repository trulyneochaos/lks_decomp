// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8048ABF8[];
extern unsigned char lbl_8048ABE8[];
extern unsigned char lbl_80489660[];
extern unsigned char lbl_8048BC48[];

static inline int fn_8030C1B0_IsKind3(void **p)
{
    if (*p == lbl_80489660) {
        return 1;
    }
    return *p == lbl_8048BC48;
}

static inline int fn_8030C1B0_IsKind2(void **p)
{
    if (*p == lbl_8048ABE8) {
        return 1;
    }
    return fn_8030C1B0_IsKind3(p);
}

int fn_8030C218(void *self, void **p);
int fn_8030C1B0(void *self, void **p)
{
  void **new_var;
  void **new_var2;
  new_var = &(*new_var2);
  new_var2 = p;
  if ((*new_var) == lbl_8048ABF8)
  {
    return 1;
  }
  if ((*p) == lbl_8048ABE8)
  {
    return 1;
  }
  if ((*new_var2) == lbl_80489660)
  {
    return 1;
  }
  return (*p) == lbl_8048BC48;
}

int fn_8030C218(void *self, void **p)
{
  void **new_var;
  void **new_var2;
  new_var = &(*new_var2);
  new_var2 = p;
  if ((*new_var) == lbl_8048ABE8)
  {
    return 1;
  }
  if ((*new_var2) == lbl_80489660)
  {
    return 1;
  }
  return (*p) == lbl_8048BC48;
}
