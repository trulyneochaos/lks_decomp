// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int sprintf(char *, const char *, ...);
int fn_8012EDDC(void);

extern char lbl_804837C0[];
int fn_802B70CC(char *buf, int param_2, signed char x, signed char y)
{
  signed char b = y;
  signed char a = x;
  if ((a < 0) || (a > 1))
  {
    a = fn_8012EDDC() & 1;
  }
  if ((b < 0) || (b > 3))
  {
    b = fn_8012EDDC() & 3;
  }
  sprintf(buf, lbl_804837C0 + 0x4d, (5 * (4 * a)) + (b + (param_2 * 4)));
  return 1;
}
