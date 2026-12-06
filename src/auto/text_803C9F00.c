// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80558258;
int fn_803C9F00(unsigned char *f)
{
  unsigned st;
  int pos = 0;
  unsigned char *p;
  int n;
  int i;
  int r;
  unsigned char *new_var;
  unsigned mode = ((*((unsigned *) (f + 4))) >> 22) & 7;
  if ((((unsigned char) (mode + 0xff)) > 1) || (f[0xa] != 0))
  {
    lbl_80558258 = 0x28;
    return -1;
  }
  st = (*((unsigned *) (f + 8))) >> 29;
  if (st == 0)
  {
    return *((int *) (f + 0x18));
  }
  new_var = *((unsigned char **) (f + 0x1c));
  p = new_var;
  n = (*((int *) (f + 0x24))) - ((int) p);
  r = (*((int *) (f + 0x34))) + n;
  if (st >= 3)
  {
    pos = st - 2;
    r -= pos;
  }
  if ((((*((volatile unsigned *) (f + 4))) >> 19) & 1) == 0)
  {
    for (i = n - pos; i != 0; i--)
    {
      if ((*(p++)) == '\n')
      {
        r++;
      }
    }

  }
  return r;
}

int fn_803C9FA8(unsigned char *f)
{
    return fn_803C9F00(f);
}
