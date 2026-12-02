// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(void *, void *, int);
int fn_80266328(int *self)
{
  char *r;
  int v;
  int ok;
  int *o;
  r = fn_80122A28(self, o, 2);
  if (r == 0)
  {
    return 0;
  }
  ok = 0;
  v = (0, *((int *) (r + 0x208)));
  if ((self[0] == 3) && (self[1] != 0))
  {
    ok = 1;
  }
  if (ok && ((*((int *) self[1])) == 0))
  {
    ((int *) self[1])[1] = v;
  }
  return 1;
}
