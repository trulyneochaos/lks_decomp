// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80238640(void)
{
  char stack[0xc08];
  short id;
  short n;
  int count = 0;
  unsigned i;
  int obj;
  fn_8005FE94(0);
  fn_80193538(stack, fn_80191278());
  n = fn_8016CF0C(stack);
  for (i = 0; i < ((unsigned) n); i++)
  {
    if (fn_8016CF6C(stack, i) != 0)
    {
      id = fn_8016C300();
      obj = fn_8020DBD4(fn_8020CF34(), id);
      if ((obj != 0) && (((unsigned char) ((*((unsigned char *) (obj + 5))) + 249)) <= 5))
      {
        count += 1;
      }
    }
  }

  dtor_8005FFA8(stack, -1);
  return count;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
