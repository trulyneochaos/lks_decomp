// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800647B8(unsigned short *a, int *b, int *out) {
    out[0] = b[0] - a[0];
    out[1] = b[0] + a[0];
    out[2] = b[2] - a[1];
    out[3] = b[2] + a[1];
}

void fn_800647FC(unsigned short *a, int *b, int *out, unsigned int m)
{
  int bv;
  out[0] = (b[0] - a[0]) - m;
  bv = m + b[0];
  out[1] = bv + a[0];
  out[2] = (b[2] - a[1]) - m;
  bv = m + b[2];
  out[3] = bv + a[1];
}

void fn_80064850(char *p) {
    *(unsigned short *)(p + 0) = 0x80;
    *(unsigned short *)(p + 2) = 8;
    *(unsigned int *)(p + 4) = 0x40;
    *(unsigned int *)(p + 8) = 0x94;
    *(unsigned char *)(p + 0xc) = 8;
    *(unsigned char *)(p + 0xd) = 8;
}

void fn_8006487C(char *p) {
    if (*(unsigned short *)(p + 0) > 0x200) *(unsigned short *)(p + 0) = 0x200;
    if (*(unsigned short *)(p + 2) > 0x20) *(unsigned short *)(p + 2) = 0x20;
    if (*(unsigned char *)(p + 0xc) > 0x20) *(unsigned char *)(p + 0xc) = 0x20;
    if (*(unsigned char *)(p + 0xd) > 8) *(unsigned char *)(p + 0xd) = 8;
    if (*(unsigned int *)(p + 4) > 0x400) *(unsigned int *)(p + 4) = 0x400;
    if (*(unsigned int *)(p + 8) > 0x400) *(unsigned int *)(p + 8) = 0x400;
}

