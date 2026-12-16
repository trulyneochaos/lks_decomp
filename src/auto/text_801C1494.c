// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D6FC8[], lbl_804D846C[];
extern float lbl_8055BAC8, lbl_8055BACC, lbl_8055BAD0, lbl_8055BAD4, lbl_8055BAD8, lbl_8055BADC, lbl_8055BAA8, lbl_8055BAC4;
extern void fn_8006F764();
extern int fn_802E872C();
extern void fn_8018A8BC();
extern void fn_8006F844();
extern void fn_8006F724();
extern void fn_8006F500();
extern void fn_8006FAF0();
void fn_801C1494(unsigned char *self)
{
  float width;
  float w;
  float h;
  float x;
  float y;
  float dx;
  float dy;
  fn_8006F764(lbl_804D6FC8, 0);
  fn_8018A8BC(fn_802E872C());
  fn_8006F844(lbl_804D6FC8, 0);
  fn_8006F724(lbl_804D6FC8, 1);
  fn_8006F500(lbl_804D6FC8, 0, 7);
  width = lbl_8055BAC8;
  if (lbl_804D846C[60])
  {
    width = lbl_8055BACC;
  }
  ((void (*)(void *, short, short, short, short, unsigned char, unsigned char, unsigned char, unsigned char)) fn_8006FAF0)(lbl_804D6FC8, 0, 0, (short) width, 480, 0, 0, 0, 255);
  if (lbl_804D846C[60])
  {
    float side = lbl_8055BAD0;
    float height = lbl_8055BAD4;
    ((void (*)(void *, short, short, short, short, unsigned char, unsigned char, unsigned char, unsigned char)) fn_8006FAF0)(lbl_804D6FC8, 0, 0, (short) side, (short) height, 255, 255, 255, self[108]);
    w = lbl_8055BAC8 + side;
    ((void (*)(void *, short, short, short, short, unsigned char, unsigned char, unsigned char, unsigned char)) fn_8006FAF0)(lbl_804D6FC8, (short) w, 0, (short) side, (short) height, 255, 255, 255, self[108]);
  }
  w = lbl_8055BAD8;
  h = lbl_8055BADC;
  dx = lbl_8055BAA8 * (lbl_8055BAC8 - w);
  dy = lbl_8055BAA8 * (lbl_8055BAD4 - h);
  if (lbl_804D846C[60])
  {
    x = lbl_8055BAD0;
    y = lbl_8055BAC4;
  }
  else
  {
    x = lbl_8055BAC4;
    y = lbl_8055BAC4;
  }
  ((void (*)(void *, short, short, short, short, unsigned char, unsigned char, unsigned char, unsigned char)) fn_8006FAF0)(lbl_804D6FC8, (short) x, (short) y, (short) dx, 480, 255, 255, 255, self[108]);
  ((void (*)(void *, short, short, short, short, unsigned char, unsigned char, unsigned char, unsigned char)) fn_8006FAF0)(lbl_804D6FC8, (short) (dx + (x + w)), (short) y, (short) dx, 480, 255, 255, 255, self[108]);
  ((void (*)(void *, short, short, short, short, unsigned char, unsigned char, unsigned char, unsigned char)) fn_8006FAF0)(lbl_804D6FC8, (short) (x + dx), (short) y, (short) w, (short) dy, 255, 255, 255, self[108]);
  ((void (*)(void *, short, short, short, short, unsigned char, unsigned char, unsigned char, unsigned char)) fn_8006FAF0)(lbl_804D6FC8, (short) (x + dx), (short) (dy + (y + h)), (short) w, (short) dy, 255, 255, 255, self[108]);
}
