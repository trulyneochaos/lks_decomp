// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8045C666[];
extern char lbl_80497209[];
extern void OSReport(const char*, ...);
extern int fn_8004B4C4(int);
extern int fn_80050F40(int);
extern void fn_80051024(int, int);
int fn_80058338(char *self)
{
  int off;
  char *e;
  int r;
  unsigned i;
  r = fn_800AEE70();
  i = 0;
  off = 0;
  for (;;)
  {
    e = self + off;
    if ((((fn_8004B4C4(*((int *) (e + 0x770))) != 0) && (fn_80050F40(*((int *) (e + 0x770))) != 0)) && (fn_800B4290(r, *(*((int **) ((*((int *) (e + 0x770))) + 0x3bc)))) == 0)) && (fn_800BB1AC(*(*((int **) ((*((int *) (e + 0x770))) + 0x3bc)))) == 0))
    {
      fn_80051024(*((int *) (e + 0x770)), 0);
      return *(*((int **) ((*((int *) (e + 0x770))) + 0x3bc)));
    }
    i++;
    off += 4;
    if (i >= 0x144)
    {
      break;
    }
  }

  OSReport(lbl_8045C666 + 0x367, lbl_8045C666 + 0x38f, 0x19a0, lbl_80497209);
  return 0;
}
