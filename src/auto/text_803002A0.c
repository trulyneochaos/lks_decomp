// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on

static inline int fn_803002A0_IsValid(unsigned int p)
{
  int f, e, d, c, b, a;
  a = 1; b = 1; c = 1; d = 1; e = 1; f = 1;
  if (!((p & 0xFF000000) == 0x80000000 || (p & 0xFF800000) == 0x81000000)) f = 0;
  if (f == 0 && (p & 0xF8000000) != 0x90000000) e = 0;
  if (e == 0 && (p & 0xFF000000) != 0xC0000000) d = 0;
  if (d == 0 && (p & 0xFF800000) != 0xC1000000) c = 0;
  if (c == 0 && (p & 0xF8000000) != 0xD0000000) b = 0;
  if (b == 0 && (p & 0xFFFFC000) != 0xE0000000) a = 0;
  return a;
}

typedef struct Ent {
  int a, b, c;
  int idx;
} Ent;

typedef struct Holder {
  char pad0[0xc];
  float f;
  char pad1[0x10];
  char sub[0x10];
  char *tbl;
} Holder;
