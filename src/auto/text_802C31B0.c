// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned int fn_802B695C(void *);
extern unsigned int fn_802C35F4(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802C31B0(char *self, char *arg)
{
  if ((*((unsigned char *) (self - -0x19))) == 0x32)
  {
    char *p = self + 0x20;
    if (fn_802B695C(p) == 3)
    {
      unsigned int v = fn_802C35F4(p);
      if (0x36 <= v)
      {
        if (v <= 0x40)
        {
          *((int *) (arg + 0x20)) = (*((int *) (arg + 0x20))) + 1;
          return 1;
        }
      }
    }
  }
  return 0;
}
