// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *n[4]; } NameTbl;
extern const NameTbl lbl_80473A48;
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *a, int b);
extern int fn_80114158(void *a, int b);
extern int fn_800B4654(void *a, int b);
extern int fn_8011F490(int a);
extern unsigned fn_8011406C(void *a);
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char lbl_80473AA8[];
int fn_802002C0(int *self)
{
  char buf1[64];
  char buf0[64];
  int arr[52];
  void *grp;
  int a, b;
  unsigned i;
  int sel;
  int ok;
  if (self[0] == 0)
  {
    a = self[1];
  }
  else
  {
    NameTbl t0 = lbl_80473A48;
    sprintf(buf0, lbl_8049D6D8, t0.n[self[0]]);
    if (lbl_805575D8)
    {
      lbl_805575D8(lbl_805575DC, buf0);
    }
    OSReport(lbl_8049D6C8, buf0);
    OSReport(lbl_80555040);
    a = 0;
  }
  grp = fn_800B3CE4(fn_800AEE70(), a);
  if (grp == 0)
  {
    OSReport(lbl_80473AA8, a);
  }
  if (grp == 0)
  {
    return 0;
  }
  if (self[2] == 0)
  {
    b = self[3];
  }
  else
  {
    NameTbl t1 = lbl_80473A48;
    sprintf(buf1, lbl_8049D6D8, t1.n[self[2]]);
    if (lbl_805575D8)
    {
      lbl_805575D8(lbl_805575DC, buf1);
    }
    OSReport(lbl_8049D6C8, buf1);
    OSReport(lbl_80555040);
    b = 0;
  }
  {
    int *p = arr;
    i = 0;
    while (i < fn_8011406C(grp))
    {
      int e = fn_80114158(grp, i);
      if (fn_800B4654(fn_800AEE70(), e) != 0 && fn_8011F490(0) != 0)
      {
        *p++ = e;
      }
      i++;
    }
  }
  sel = arr[b];
  ok = 0;
  if (self[4] == 3)
  {
    if (self[5] != 0)
    {
      ok = 1;
    }
  }
  if (ok)
  {
    int *q = (int *)self[5];
    if (q[0] == 0)
    {
      q[1] = sel;
      return 1;
    }
    return (int)q;
  }
  return 0;
}
