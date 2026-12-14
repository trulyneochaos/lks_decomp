// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <string.h>
extern void OSReport(const char *fmt, ...);
extern char lbl_8048E9E3[];
extern char lbl_804AFE3D[];

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8033E8B8(char *self, unsigned int idx)
{
  char *base;
  char *entry;
  char *handle;
  void *buf;
  char *new_var;
  int field;
  int new_var2;
  if (idx >= 3)
  {
    return 0;
  }
  base = self + (idx * 0x50);
  handle = base + 0xd4c;
  buf = *((void **) (base + 0xd70));
  field = *((int *) (base + 0xd74));
  fn_80072A80(handle);
  fn_800728C0(handle);
  memset(buf, 0, 0x100);
  if (fn_800728E4(handle, buf, 0x100, 2) == 0)
  {
    OSReport(lbl_8048E9E3 + 0x2d6, lbl_8048E9E3 + 0xe4, 0x2b6, lbl_804AFE3D);
    return 0;
  }
  entry = (self + (new_var2 = idx * 0x50)) + 0xd30;
  if (fn_800F21E4(entry, field, handle) == 0)
  {
    new_var = lbl_8048E9E3;
    OSReport(new_var + 0x309, lbl_8048E9E3 + 0xe4, 0x2ba, lbl_804AFE3D);
    return 0;
  }
  return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
