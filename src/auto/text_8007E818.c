// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

static inline int check_obj(char *p)
{
  return fn_8007E868((float *)(p + 0xc));
}

void fn_8007E818(char *self, float *v)
{
  char **a = &self;
  float **b = &v;
  if (fn_8007E868((float *)(*a + 0xc)))
  {
    fn_8004BDB4(*a + 0xc, *b);
    (*a)[0x61] = 1;
  }
}
