// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047C130[];
extern short lbl_804DFD28[16];
void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg, ...);
void *fn_802851F0(char *self, int index)
{
  int ok = 0;
  if ((0 <= index) && (index <= 0x20))
  {
    ok = 1;
  }
  if (ok == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0x2fb, lbl_8047C130 + 0x18f, index, 0, 0x20);
  }
  if (index < 0x10)
  {
    return (self + (index * 2)) + 0x15c;
  }
  if (index < 0x20)
  {
    return ((char *) lbl_804DFD28) + ((index - 0x10) * 2);
  }
  return 0;
}
