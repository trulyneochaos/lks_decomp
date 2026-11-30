// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80471B9D[];
extern int lbl_80555E88;
int sprintf(char*, const char*, ...);
extern int fn_801BF518(char *);
extern void fn_801BF1D0(char *, char *);

void fn_801BE31C(char *self, int idx)
{
  char buf[0x100];
  char *p;
  fn_801BF518(self);
  fn_801BF1D0(self, (char *) sprintf(buf, lbl_80471B9D + 0x441, lbl_80555E88, idx));
  p = (self + 0x10000) + (idx * 0x48);
  *((int *) (((self + 0x10000) + (idx * (0x48 & 0xFFFFu))) - 0x9a0)) = 0;
  *((int *) (p - 0x98c)) = 0;
}
