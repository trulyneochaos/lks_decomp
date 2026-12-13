// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern int fn_80337C4C(void*, int);
extern char lbl_80497F78[], lbl_80497F58[], lbl_80497FB0[], lbl_80497F88[];
extern char lbl_80554F0C, lbl_80556BD0;
#pragma global_optimizer off
int fn_80317D24(int *self)
{
  int list;
  int new_var;
  int value;
  if (self[0])
  {
    if (self[8] != 0)
    {
      new_var = 8;
      return self[new_var];
    }
    list = *((int *) (self[0] + 0xec));
    value = fn_80337C4C(&list, self[1]);
    if (!value)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80556BD0);
    }
    if ((*((int *) (value + 0x3c))) != 0)
    {
      value = value + (*((int *) (value + 0x3c)));
    }
    else
    {
      value = 0;
    }
    if ((value & 0x1f) != 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
    }
    return value;
  }
  return 0;
}
#pragma global_optimizer reset
