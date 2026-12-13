// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AE62C[];
extern char lbl_804AE612[];
extern char lbl_804AE608[];
extern char lbl_80556CF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
#pragma global_optimizer off
int fn_8033427C(int *self, unsigned int a, unsigned int b, int c, int d)
{
  int base;
  int ok;
  signed char v;
  int new_var;
  if ((a >= 8) || (b >= 0x100))
  {
    goto fail;
  }
  if ((*self) == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE62C, 0x6b, lbl_804AE612, lbl_804AE608, "ref");
  }
  new_var = *self;
  base = a * 0x34;
  base = new_var + base;
  *((unsigned char *) (base + 0xaa)) = (unsigned char) b;
  ok = 0;
  if ((c >= 0) && (c < 0x20))
  {
    ok = 1;
  }
  v = -1;
  if (ok)
  {
    v = (signed char) c;
  }
  *((signed char *) (base + 0xa8)) = v;
  ok = 0;
  if ((d >= 0) && (d < 0x80))
  {
    ok = 1;
  }
  v = -1;
  if (ok)
  {
    v = (signed char) d;
  }
  *((signed char *) (base + 0xa9)) = v;
  return 1;
  fail:
  return 0;

}
#pragma global_optimizer reset
