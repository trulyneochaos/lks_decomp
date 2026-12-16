// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern unsigned char lbl_80557A90;
extern float lbl_8055CE60;
extern float lbl_8055CE64;
extern float lbl_8055CE68;
extern int fn_80079CF8(const char *, int, int);
extern int fn_80079CD0(const char *, int, int);
extern int fn_80079D20(const char *, int, int);
extern void fn_802721C8(void *, int);
extern void fn_80272328(void *, int);
extern int fn_802E3DC8(int, int);
extern void fn_8019DE38(void);
extern void fn_8019DE74(void);
extern long long OSCheckStopwatch(void *);
extern void OSResetStopwatch(void *);
extern void OSStopStopwatch(void *);
extern long long __div2i(int, int, int);
#pragma optimize_for_size on
int fn_80271B5C(char *self, int max, int min, int unk1, int unk2, int unk3, int unk4)
{
  long long elapsed;
  int prev;
  int up;
  int down;
  int ret;
  float t;
  if (fn_80079CF8(lbl_804D8578, 0, 4) != 0)
  {
    return 0;
  }
  if (fn_80079CF8(lbl_804D8578, 0, 5) != 0)
  {
    return 0;
  }
  elapsed = OSCheckStopwatch(self + 8) / ((*(unsigned int *)0x800000F8 >> 2) / 1000);
  if ((*((unsigned char *) (self + 0x38))) != 0)
  {
    *((unsigned char *) (self + 0x38)) = 0;
  }
  if ((*((unsigned char *) (self + 0x39))) != 0)
  {
    *((unsigned char *) (self + 0x39)) = 0;
  }
  if (elapsed > 100)
  {
    OSResetStopwatch(self + 8);
    OSStopStopwatch(self + 8);
  }
  prev = *((int *) (self + 4));
  t = lbl_8055CE60;
  if (unk3 == 0)
  {
    if (fn_80079CD0(lbl_804D8578, 0, 0) != 0)
    {
      *((int *) (self + 0x3c)) += 1;
    }
    if (fn_80079CD0(lbl_804D8578, 0, 1) != 0)
    {
      *((int *) (self + 0x40)) += 1;
    }
    if (fn_80079D20(lbl_804D8578, 0, 0) != 0)
    {
      *((int *) (self + 0x3c)) = 0;
    }
    if (fn_80079D20(lbl_804D8578, 0, 1) != 0)
    {
      *((int *) (self + 0x40)) = 0;
    }
  }
  else
  {
    if (fn_802E3DC8(0, 0) != 0)
    {
      *((int *) (self + 0x3c)) += 1;
    }
    else
    {
      *((int *) (self + 0x3c)) = 0;
    }
    if (fn_802E3DC8(0, 1) != 0)
    {
      *((int *) (self + 0x40)) += 1;
    }
    else
    {
      *((int *) (self + 0x40)) = 0;
    }
  }
  up = 0;
  down = 0;
  fn_802721C8(self, unk3);
  fn_80272328(self, unk3);
  ret = 0;
  if ((*((unsigned char *) (self + 0x38))) != 0)
  {
    up = 1;
    if (unk2 != 0)
    {
      *((int *) (self + 4)) += 1;
    }
    else
    {
      *((int *) (self + 4)) -= 1;
    }
    ret = 1;
  }
  else if ((*((unsigned char *) (self + 0x39))) != 0)
  {
    down = 1;
    if (unk2 != 0)
    {
      *((int *) (self + 4)) -= 1;
    }
    else
    {
      *((int *) (self + 4)) += 1;
    }
    ret = 1;
  }
  if ((*((int *) (self + 4))) < max)
  {
    if ((unk1 != 0) && (lbl_80557A90 == 0))
    {
      *((int *) (self + 4)) = min - 1;
    }
    else
    {
      *((int *) (self + 4)) = max;
      up = 0;
    }
  }
  if (min <= (*((int *) (self + 4))))
  {
    if ((unk1 != 0) && (lbl_80557A90 == 0))
    {
      *((int *) (self + 4)) = max;
    }
    else
    {
      *((int *) (self + 4)) = min - 1;
      down = 0;
    }
  }
  if (max == min)
  {
    *((int *) (self + 4)) = max;
  }
  lbl_80557A90 = 0;
  if (fn_802E3DC8(0, 0) || fn_802E3DC8(0, 1) || t > lbl_8055CE64 || t < lbl_8055CE68)
  {
    lbl_80557A90 = 1;
  }
  if (prev == (*((int *) (self + 4))))
  {
    up = 0;
    down = 0;
  }
  if (unk4 != 0)
  {
    if (up != 0)
    {
      fn_8019DE38();
    }
    if (down != 0)
    {
      fn_8019DE74();
    }
  }
  return ret;
}
