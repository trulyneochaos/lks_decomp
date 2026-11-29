// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *lbl_8055797C[];
extern int *lbl_8055797C[2];
int fn_801CEA84(int *p)
{
  int *g = lbl_8055797C[1];
  int ok;
  int v = g[0x184 / 4];
  ok = 0;
  if ((p[0] == 3) && (p[1] != 0))
  {
    ok = 1;
  }
  if (ok)
  {
    int *q = (int *) p[1];
    if (q[0] == 0)
    {
      q[1] = v;
    }
  }
  return 1;
}
