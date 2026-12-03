// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_80166CB8(void *, int);
extern int fn_80191284(void *);
extern void *fn_800AE170(void);
extern int fn_8019FAAC(void *);
extern void fn_80164BD8(void *, unsigned char, const char *);
extern const char lbl_80487B64[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802F2728(char *p)
{
  int index;
  void *object = fn_80166CB8(*((void **) (p + 0x78)), *((int *) (p + 0x7c)));
  unsigned char value;
  fn_80164BD8(object, 0, lbl_80487B64 + 0x154);
  index = fn_80191284(p + 0x18);
  value = *((unsigned char *) ((p + (index * 0xa0)) + 0xd4));
  if ((fn_8019FAAC(fn_800AE170()) && ((*((unsigned char *) (p + 0xa100))) == 0)) && (value == 1))
  {
    value = 0;
  }
  fn_80164BD8(object, value, lbl_80487B64 + 0x15f);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
