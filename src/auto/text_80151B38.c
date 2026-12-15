// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern void fn_8014F41C(void *p);
extern void fn_8004BDB4(void *dst, void *src);
extern int __fpclassifyf(float x);
extern void OSReport(const char *fmt, ...);
extern char lbl_804678E4[];
extern float lbl_8055AA04;
extern float lbl_8055A988;
extern float lbl_8055AA08;
extern float lbl_8055AA0C;
extern unsigned short fn_80133198(void *p);
extern void *fn_800651A8(void);
extern void fn_8006799C(void *a, void *b, void *c);
extern float fn_80152B00(char *self, float *a, float *b);
extern void fn_80150294(void *p);
extern int fn_8014D6B8(void *p);
extern void *fn_8014A0D8(void *p);
extern void fn_802BE5A0(void);
extern void fn_802BE5F4(void *a, void *b);
extern char *strcpy(char *d, const char *s);
extern void fn_80151444(void *p, void *q);
extern void fn_80151D74(void *p);
extern void fn_8014F7AC(void *p, void *q);
void fn_80151B38(char *self, float *pos, char *name, float f)
{
  float tmp[3];
  void *o;
  void *v;
  fn_8014F41C(self);
  *(unsigned char *)(self + 0x40) = 1;
  fn_8004BDB4(self + 8, pos);
  *(float *)(self + 0x24) = f;
  if (__fpclassifyf(pos[0]) == 1 || __fpclassifyf(pos[1]) == 1 || __fpclassifyf(pos[2]) == 1)
  {
    v = lbl_804678E4;
    OSReport((char *)v + 0x7f, pos[0], pos[1], pos[2]);
    *(float *)(self + 8) = lbl_8055AA04;
    *(float *)(self + 0xc) = lbl_8055A988;
    *(float *)(self + 0x10) = lbl_8055AA08;
    OSReport((char *)v + 0x9d);
    if (*(void **)(self + 0xac) != 0)
    {
      unsigned short id = fn_80133198(*(void **)(*(char **)(self + 0xac) + 0x34));
      OSReport((char *)v + 0xb7, id);
    }
  }
  o = *(void **)(self + 4);
  v = (*(void *(**)(void *))(*(int *)o + 0x64))(o);
  if ((*(unsigned *)(self + 0x8c) & 4) == 4)
  {
    fn_8006799C(fn_800651A8(), self + 8, v);
  }
  o = *(void **)(self + 4);
  (*(void (**)(void *, float *))(*(int *)o + 0x30))(o, tmp);
  if (fn_80152B00(self, tmp, (float *)(self + 8)) <= f * f + lbl_8055AA0C)
  {
    *(int *)(self + 0x88) = 6;
    fn_80150294(self);
    fn_8004BDB4(self + 0x7c, self + 8);
    if ((*(unsigned *)(self + 0x8c) & 1) == 1)
    {
      int t = fn_8014D6B8(*(void **)(self + 0xa4));
      *(int *)(self + 0x90) = t;
      if (t == 2)
      {
        v = fn_8014A0D8(*(void **)(self + 0xac));
        if (v != 0)
        {
          fn_802BE5A0();
          fn_802BE5F4(v, self + 8);
        }
      }
    }
  }
  else
  {
    if (name != 0)
    {
      strcpy(self + 0x41, name);
    }
    if ((*(unsigned *)(self + 0x8c) & 1) == 1)
    {
      fn_80151444(self, self + 8);
    }
    else
    {
      fn_80151D74(self);
      fn_8004BDB4(self + 0x7c, self + 8);
      fn_8014F7AC(self, self + 0x7c);
      *(int *)(self + 0x88) = 2;
    }
  }
}
