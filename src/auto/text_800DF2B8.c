// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8005631C(void *, int);
extern int fn_80050844(int, int);
extern int fn_8007C0BC(void *);
extern void fn_8012F4D0(void *);
extern void fn_8012F524(void *, int);
extern void fn_8012F6DC(char *, int, int, int);
extern void fn_8012F814(char *, int, int);
extern int fn_8012F878(char *);
extern void *lbl_80557568;

int fn_800DF2B8(char *self)
{
  char *sub;
  int c;
  int h;
  int r = 2;

  h = fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
  if (h != 0 && (c = fn_80050844(h, 0)) != 0 && fn_8007C0BC(self + 0x28) != 0)
  {
    switch (*(unsigned char *)(self + 0x18))
    {
      case 0:
        sub = self + 0x28;
        fn_8012F4D0(sub);
        fn_8012F524(sub, 1);
        fn_8012F6DC(sub, c, fn_80050844(h, 3), *(int *)(self + 0x24));
        self[0x18] = self[0x18] + 1;
        break;

      case 1:
        sub = self + 0x28;
        fn_8012F814(sub, c, fn_80050844(h, 3));
        if (fn_8012F878(sub) == 0)
          r = 1;
        break;
    }
  }
  return r;
}
