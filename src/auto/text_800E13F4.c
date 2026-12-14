// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
  float x, y, z;
} V3;

typedef struct
{
  float f0, f1, f2, f3, f4, f5;
} V6;

typedef struct
{
  char pad[0x19c];
  void *arg;
  char pad2[0x1ac - 0x1a0];
  unsigned char flag;
} Obj;

extern float lbl_80559DAC;

int fn_8007E818(void *, V3 *, void *);
void fn_8007E914(void *, V3 *, void *);
void fn_8007EFE8(void *, void *);
void fn_8007F12C(void *, void *);

void fn_800E13F4(Obj *self, char *arg, int a, int b, int c)
{
  V6 v;
  V3 t;
  V3 a2;
  char *p;
  void *q;
  int n;

  (void)a;
  (void)b;
  (void)c;
  if (self->flag != 0 && self->arg != 0)
  {
    p = *(char **)&self->arg;
    if (((int (*)(void *))(*(void **)(p + 0x1c)))(p) != 0)
    {
      q = *(void **)&self->arg;
      n = ((int (*)(void *))(*(void **)((char *)q + 0x1c)))(q);
      if (n == 0)
        return;
      if (self != *(Obj **)&self->arg)
      {
        char *f = (char *)self;
        v.f0 = *(float *)(f + 0xc);
        v.f1 = *(float *)(f + 0x10);
        v.f2 = *(float *)(f + 0x14);
        v.f3 = *(float *)(f + 0x18);
        v.f4 = *(float *)(f + 0x1c);
        v.f5 = *(float *)(f + 0x20);
        t.x = v.f2;
        t.y = v.f0 + lbl_80559DAC;
        t.z = v.f1;
        fn_8007E818(*(void **)&self->arg, &t, 0);
        a2.x = v.f3;
        a2.y = v.f4;
        a2.z = v.f5;
        fn_8007E914(*(void **)&self->arg, &a2, 0);
        fn_8007EFE8(*(void **)&self->arg, 0);
        fn_8007F12C(*(void **)&self->arg, 0);
      }
      ((void (*)(char *, void *, int))(*(void **)(arg + 0x34)))(arg, *(void **)(arg + 0xe4), n);
    }
  }
}
