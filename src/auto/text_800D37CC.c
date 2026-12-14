// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8019BAA0(void);
extern void fn_80059AB4(void);
extern void fn_8005EF80(void);
extern void fn_8005EFB8(void);
extern void *fn_8005631C(void *, int);
extern void fn_8019C0B4(int, int);
extern int fn_8019E3F0(int, int);
extern void *lbl_80557568;
extern char lbl_8046361D[];

int fn_800D37CC(char *self)
{
  char *obj = (char *) fn_8019BAA0();
  switch (*((unsigned char *) (self + 0x18)))
  {
    case 0:
      fn_80059AB4();
      fn_8005EF80();
      self[0x18] = self[0x18] + 1;
      break;

    case 1:
      if (fn_8019E3F0((int) obj, 0x46) == 0)
      {
        fn_80059AB4();
        fn_8005EFB8();
        return 1;
      }
      break;
  }
  return 2;
}
