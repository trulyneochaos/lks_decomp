// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047C5C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_80287670(char *self, int index)
{
  int ok = 0;
  if ((0 <= index) && (index <= 0x10))
  {
    ok = 1;
  }
  if (ok == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8047C5C4, 0x31c, lbl_8047C5C4 + 0x210, index, 0, 0x10);
  }
  if (index < 0x10)
  {
    return (self + (index * 2)) + 0xcc;
  }
  return 0;
}
