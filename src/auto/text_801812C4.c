// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void *fn_8008B3B8(void);
extern void fn_8008AA6C(void *, void *);
void fn_801812C4(char *self)
{
  int i;
  unsigned char *new_var;
  unsigned short new_var3;
  void *p;
  char *new_var2;
  if ((*((unsigned char *) (self + 0x258))) != 0)
  {
    for (i = (*((unsigned char *) (self + 0x258))) - 1; i >= 0; i--)
    {
      new_var3 = i && i;
      p = *((void **) ((self + (i * 4)) + 0x25c));
      if (p != 0)
      {
        fn_8008AA6C(fn_8008B3B8(), *((void **) ((self + (i * 4)) + 0x25c)));
        *((void **) ((self + (i * 4)) + 0x25c)) = 0;
        if (new_var3)
        {
        }
        *((unsigned char *) (self + 0x258)) -= 1;
      }
    }

  }
  new_var2 = self + 0x258;
  new_var = (unsigned char *) new_var2;
  *new_var = 0;
}
