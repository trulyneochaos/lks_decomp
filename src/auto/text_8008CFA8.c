// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8009B384(char*);
int fn_8008CFA8(char *self, int id)
{
  int n;
  char *e;
  unsigned int i;
  int v;
  e = *((char **) (self + 8));
  if (e == 0)
  {
    return 0;
    if (e)
    {
    }
  }
  n = *((int *) (self + 4));
  for (i = 0; i < n; i++, e = e + 0xc)
  {
    if (fn_8009B384(e))
    {
      v = *((int *) (e + 4));
      if ((v != 0) && (id == (*((int *) (v + 0x54)))))
      {
        return (int) e;
      }
    }
  }

  return 0;
}
