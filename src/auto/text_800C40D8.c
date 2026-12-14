// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
extern int fn_8019E0D0(void *);
void fn_800C40D8(char *self)
{
  switch (*((unsigned char *) (self + 0x18)))
  {
    case 0:
      if (fn_8019BAA0() != 0)
    {
      fn_8019C0B4((void *) fn_8019BAA0(), 0x1e);
    }
      *((unsigned char *) (self + 0x18)) = 1;
      break;

    case 1:
      *((unsigned char *) (self + 0x18)) = 2;
      break;

    case 2:
      if (fn_8019BAA0() != 0)
    {
      if (fn_8019E0D0((void *) fn_8019BAA0()) == 0)
      {
        *((unsigned char *) (self + 0x18)) = 3;
      }
    }
      break;

    case 3:
      *((unsigned char *) (self + 0x20)) = 0;
      *((unsigned char *) (self + 0x18)) = 0;
      break;

  }

}
