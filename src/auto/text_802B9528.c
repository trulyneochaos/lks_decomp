// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802B9528(char *self)
{
  unsigned int i;
  char *p;
  char *new_var;
  char *new_var2;
  char **new_var3;
  *((int *) self) = 0;
  for (i = (i = 0), p = self + 0x20; i < 0x12c; i++, p += 0xc)
  {
    memset(p, 0, 0xc);
  }

  new_var3 = &p;
  new_var = self + 0xe30;
  for (i = 0, p = new_var; i < 0x28; i++, new_var2 = (p += 0x24))
  {
    memset(*new_var3, 0, 0x24);
  }

  for (i = 0, p = self + 0x13d0; i < 0xa; i++, p += 0x18)
  {
    memset(p, 0, 0x18);
  }

  *((int *) (self + 0x18c4)) = 0;
  *((int *) (self + 0x18c8)) = 0;
  memset(self + 0x14c0, 0, 0x400);
}
