// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_800AEE70(void);
int fn_801D8930(int *p)
{
  unsigned long v = *((unsigned char *) (((char *) fn_800AEE70()) + 0x79b0));
  int ok = 0;
  int new_var;
  if ((p[0] == 3) && (p[1] != 0))
  {
    ok = 1;
  }
  if (!p)
  {
  }
  if (ok)
  {
    new_var = p[1];
    if ((*((int *) new_var)) == 0)
    {
      *((int *) (new_var + 4)) = v;
    }
  }
  return 1;
}
