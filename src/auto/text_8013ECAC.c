// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80133804(void*, int*);
extern short fn_801336B4(void*, int*);
extern int fn_80139F24(void*, int);
extern short fn_8014D1C8(void);
int fn_8013ECAC(void *self, int key)
{
  int idx;
  short val;
  int *e;
  idx = fn_80133804(self, &key);
  fn_80139F24(self, fn_801336B4(self, &key));
  val = fn_8014D1C8() & 0xFFFFFFFFu;
  e = (int *) ((*((char **) (((char *) self) + 8))) + (idx * 8));
  e[1] = val;
  e[0] = 2;
  return 0;
}
