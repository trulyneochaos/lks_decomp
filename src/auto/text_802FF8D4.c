// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
struct Res;
struct Obj;
typedef struct ObjVT {
  char pad[0x88];
  struct Res *(*get)(struct Obj *, char *, int);
} ObjVT;

typedef struct Obj {
  ObjVT *vtbl;
} Obj;

typedef struct Color4 {
  unsigned char r, g, b, a;
} Color4;

typedef struct Res {
  int id;
  float x, y;
  Color4 col;
} Res;

typedef struct Dst {
  int id;
  float x, y;
  int pad[2];
  Color4 col;
} Dst;

static inline int fn_802FF8D4_IsValid(unsigned int p)
{
  int f = 1, e = 1, d = 1, c = 1, b = 1, a = 1;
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
void fn_802FF8D4(Obj *self, Dst **out, int arg)
{
  char tmp[16];
  Res *res;
  int v;
  float f1, f2;
  Color4 col;
  Dst *o;
  if (!fn_802FF8D4_IsValid((unsigned int)self))
    Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x5b0, lbl_804896EB + 0xf, self);
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x5b1, lbl_804896EB + 0x441);
  *(int *)(tmp + 0xc) = -1;
  res = ((Res *(*)(Obj *, char *, int))(*(void ***)self)[0x88 / 4])(self, tmp, arg);
  v = res->id;
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE1EE, 0x41, lbl_804AE1CE);
  o = *out;
  if (o) o->id = v;
  f2 = res->y;
  f1 = res->x;
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE218, 0x4b, lbl_804AE1F8);
  o = *out;
  if (o) {
    o->x = f1;
    o->y = f2;
  }
  col = res->col;
  if (*out == 0)
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE242, 0x63, lbl_804AE222);
  o = *out;
  if (o) o->col = col;
  dtor_802FFB60(tmp, -1);
}
