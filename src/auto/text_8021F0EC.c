// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *lbl_805579FC;
extern short lbl_80557A04;

int fn_8021F0EC(char *p)
{
  int n;
  n = 1;
  while (*p != 0) {
    if (*p == '\n') {
      n++;
    }
    p++;
  }
  n = n * (*(unsigned short *)(lbl_805579FC + 0xe) * lbl_80557A04 /
           *(unsigned short *)(lbl_805579FC + 0x10));
  return (n + 15) / 16;
}
