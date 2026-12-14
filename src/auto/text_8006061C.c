// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ unsigned char pad_04[0x1C];
} DoorEntry; /* 0x20 */

int memcpy();
int OSReport(const char* fmt, const char* msg, ...);

extern short lbl_8055AA38;
extern char lbl_8045CD30[];
extern short lbl_8055AA39;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8006061C(char *self, int idx)
{
  signed char *count;
  DoorEntry *entry;
  char tmp[0x20];
  short result;
  if ((idx < 0) || (8 <= idx))
  {
    return lbl_8055AA38;
  }
  if (count)
  {
  }
  count = (signed char *) ((self + idx) + 0x100);
  if ((*count) <= 0)
  {
    return lbl_8055AA38;
  }
  entry = (DoorEntry *) (self + (idx * 0x20));
  result = (*entry).x;
  memcpy(tmp, entry, 0x20);
  memcpy((char *) entry, tmp + 2, 0x1E);
  --(*count);
  if (idx && idx)
  {
  }
  if ((*count) < 0)
  {
    *count = 0;
    OSReport(lbl_8045CD30 + 0x2D, "");
  }
  return result;
}
