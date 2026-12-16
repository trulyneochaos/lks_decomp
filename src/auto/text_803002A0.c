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

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
extern char lbl_804AE1BB[];
extern char lbl_804AE1A1[];
extern char lbl_804A55B4[];
extern char lbl_80556A78;
extern Ent *fn_8032E084(void *, int);
extern void fn_8032C1C8(Ent **, void *, float);
char *fn_803002A0(Holder *self, char *dst, int key)
{
  Ent *t;
  if (!fn_803002A0_IsValid((unsigned int)self))
    Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x64d, lbl_804896EB + 0xf, self);
  if (!fn_803002A0_IsValid((unsigned int)dst))
    Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x64e, lbl_804896EB + 0x582, dst);
  t = fn_8032E084(self->sub, key);
  if (t == 0) {
    *(int *)dst = 0;
    return dst;
  }
  if (self->tbl != 0) {
    if (t == 0)
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AE1BB, 0x3e, lbl_804AE1A1, lbl_804A55B4, &lbl_80556A78);
    return self->tbl + t->idx * 16;
  }
  fn_8032C1C8(&t, dst, self->f);
  return dst;
}
