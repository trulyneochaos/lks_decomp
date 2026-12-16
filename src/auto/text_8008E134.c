// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
extern float lbl_80558C14, lbl_80558C20, lbl_80558C24, lbl_80558C28, lbl_80558C2C;
extern float lbl_80558C30, lbl_80558C34, lbl_80558C38, lbl_80558C3C, lbl_80558C40;
extern float lbl_80558C44, lbl_80558C48, lbl_80558C4C, lbl_80558C50, lbl_80558C54;
extern float lbl_80558C00;
extern char lbl_804D9590[];
typedef struct { char pad[0x100]; Vec v0; Vec v1; float f; float g; float h; } S_804D9590;
#define D9590 ((S_804D9590 *)lbl_804D9590)
extern void fn_8004CCE0(Vec *, float, float, float);
extern void fn_8004BDB4(Vec *, Vec *);
extern void fn_8004BFF4(Vec *, Vec *, Vec *);
extern void fn_8004BFD8(Vec *, Vec *, float);
extern float fn_8007235C(float);
extern void fn_80072554(Vec *, Vec *, float);
extern void fn_800724AC(Vec *);
extern void fn_800E7618(Vec *);
extern void fn_80059BA8(Vec *, Vec *, Vec *);
extern void PSVECNormalize(Vec *);
extern float PSVECMag(Vec *);
extern float PSVECSquareDistance(Vec *, Vec *);
extern float fn_8008DF50(float);
extern void fn_8008EFA4(void *, Vec *, int);

int fn_8008E134(char *self, void *a, void *b) {
  Vec v1, v2, v3, pos, c, t2, t3;
  Vec out, a2;
  float f, g, k;
  int i;
  if (*(short *)(self + 0x70) < 0) return 0;
  fn_8004CCE0(&v1, lbl_80558C00, lbl_80558C00, lbl_80558C00);
  if (*(short *)(self + 0x70) >= 0x100) {
    fn_8004BDB4(&v1, &D9590->v0);
  } else {
    fn_800724AC((Vec *)(self + 0x74));
    i = *(short *)(self + 0x70);
    if (i < 4) {
      k = lbl_80558C20;
      g = (float)i - lbl_80558C20;
      f = lbl_80558C24;
      v1.y = k + g;
    } else if (i < 0xc) {
      f = lbl_80558C2C;
      k = lbl_80558C28;
      g = ((float)i - f) - lbl_80558C30;
    } else if (i < 0x1e) {
      f = lbl_80558C38;
      k = lbl_80558C34;
      g = ((float)i - f) - lbl_80558C3C;
    } else {
      f = lbl_80558C44;
      k = lbl_80558C40;
      g = ((float)i - f) - lbl_80558C48;
    }
    v1.y = fn_8007235C(f * g + (v1.y + D9590->f + k));
    fn_80072554(&v1, &v1, f);
    fn_8004BFF4(&v1, &D9590->v0, &v1);
    fn_8004BFD8(&v2, &D9590->v1, lbl_80558C14);
    fn_8004BFF4(&v1, &v1, &v2);
  }
  fn_800E7618(&v2);
  fn_80059BA8(&pos, &v1, &D9590->v0);
  PSVECNormalize(&pos);
  fn_8004BFD8(&pos, &pos, lbl_80558C4C);
  fn_8004BFF4(&t2, &v1, &pos);
  fn_8004BFD8(&out, &D9590->v1, lbl_80558C50);
  fn_8004BFF4(&a2, &D9590->v0, &out);
  if (fn_8008D8A4(&c, &a2, &t2, 0, &v2, 0) == 0) return 1;
  if (PSVECMag(&D9590->v1) <= lbl_80558C54) return 1;
  fn_80059BA8(&c, &c, &pos);
  f = fn_8008DF50(PSVECSquareDistance(&c, &a2));
  g = fn_8008DF50(PSVECSquareDistance(&D9590->v0, (Vec *)(self + 0x14)));
  fn_8004CCE0(&v3, lbl_80558C00, lbl_80558C00, lbl_80558C00);
  f = lbl_80558C4C + (g - f);
  if (f > lbl_80558C00) {
    fn_80059BA8(&t3, &a2, (Vec *)(self + 0x14));
    PSVECNormalize(&t3);
    fn_8004BFD8(&v3, &t3, f);
    fn_8004BDB4(&v1, &c);
    fn_8004BFF4(&v1, &v1, &v3);
  }
  fn_8004BDB4((Vec *)(self + 0x38), &v1);
  fn_8008EFA4(self, &pos, 0);
  return 1;
}
