// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj {
  void **vtbl;
} Obj;

static inline int fn_802FF8D4_IsValid(unsigned int p)
{
  int a = 1, b = 1, c = 1, d = 1, e = 1, f = 1;
  if (!((p & 0xFF000000) == 0x80000000 || (p & 0xFF800000) == 0x81000000)) f = 0;
  if (f == 0 && (p & 0xF8000000) != 0x90000000) e = 0;
  if (e == 0 && (p & 0xFF000000) != 0xC0000000) d = 0;
  if (d == 0 && (p & 0xFF800000) != 0xC1000000) c = 0;
  if (c == 0 && (p & 0xF8000000) != 0xD0000000) b = 0;
  if (b == 0 && (p & 0xFFFFC000) != 0xE0000000) a = 0;
  return a;
}

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
extern char lbl_804AE1EE[];
extern char lbl_804AE1CE[];
extern char lbl_804AE218[];
extern char lbl_804AE1F8[];
extern char lbl_804AE242[];
extern char lbl_804AE222[];
extern void dtor_802FFB60(void *, int);
int *fn_802FF8D4(Obj *self, int **out, int arg)
{
  char tmp[8];
  int *res;
  int v;
  float f1, f2;
  unsigned char b0, b1, b2, b3;
  unsigned int p = (unsigned int)self;
  int a = 1, b = 1, c = 1, d = 1, e = 1, f = 1;
  if (!((p & 0xFF000000) == 0x80000000 || (p & 0xFF800000) == 0x81000000)) f = 0;
  if (f == 0 && (p & 0xF8000000) != 0x90000000) e = 0;
  if (e == 0 && (p & 0xFF000000) != 0xC0000000) d = 0;
  if (d == 0 && (p & 0xFF800000) != 0xC1000000) c = 0;
  if (c == 0 && (p & 0xF8000000) != 0xD0000000) b = 0;
  if (b == 0 && (p & 0xFFFFC000) != 0xE0000000) a = 0;
  if (a == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x5b0, lbl_804896EB + 0xf, self);
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x5b1, lbl_804896EB + 0x441);
  *(int *)(tmp + 0xc) = -1;
  res = ((int *(*)(Obj *, char *, int))((void **)self->vtbl)[0x88 / 4])(self, tmp, arg);
  v = *res;
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE1EE, 0x41, lbl_804AE1CE);
  if (*out) **out = v;
  f2 = ((float *)res)[2];
  f1 = ((float *)res)[1];
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE218, 0x4b, lbl_804AE1F8);
  if (*out) {
    ((float *)*out)[1] = f1;
    ((float *)*out)[2] = f2;
  }
  b0 = ((unsigned char *)res)[0xc];
  b1 = ((unsigned char *)res)[0xd];
  b2 = ((unsigned char *)res)[0xe];
  b3 = ((unsigned char *)res)[0xf];
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE242, 0x63, lbl_804AE222);
  if (*out) {
    ((unsigned char *)*out)[0x14] = b0;
    ((unsigned char *)*out)[0x15] = b1;
    ((unsigned char *)*out)[0x16] = b2;
    ((unsigned char *)*out)[0x17] = b3;
  }
  dtor_802FFB60(tmp, -1);
  return res;
}
