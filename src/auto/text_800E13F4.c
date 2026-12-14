// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
  float x, y, z;
} V3;

typedef struct
{
  char pad[0x18];
  int n;
  char pad2[0x10];
  int m;
  char pad3[0xac];
  char *d;
} VClip;

typedef struct
{
  VClip *vt;
} Base;

typedef int (*GetFn)(char *);
typedef void (*UpdFn)(char *, char *, int);

typedef struct
{
  char pad[0x19c];
  void *arg;
  char pad2[0x1ac - 0x1a0];
  unsigned char flag;
} Obj;

extern float lbl_80559DAC;

typedef struct
{
  int a, b, c;
} Blob3;

extern float lbl_80559DAC;

void fn_8007E818(void *, Blob3 *);
void fn_8007E914(void *, Blob3 *);
void fn_8007EFE8(void *);
void fn_8007F12C(void *);

void fn_800E13F4(Obj *self, char *arg)
{
  Blob3 t;
  Blob3 u;
  char *p;
  float f0, f1, f2, f3, f4, f5;
  float s;
  int n;
  VClip *c;

  if (self->flag != 0 && self->arg != 0)
  {
    p = *(char **)&self->arg;
    c = *(VClip **)p;
    n = ((int (*)(char *))c->n)(p);
    if (n != 0)
    {
      if (self != *(Obj **)&self->arg)
      {
        char *f = (char *)self;
        f0 = *(float *)(f + 0xc);
        f1 = *(float *)(f + 0x10);
        f2 = *(float *)(f + 0x14);
        f3 = *(float *)(f + 0x18);
        f4 = *(float *)(f + 0x1c);
        f5 = *(float *)(f + 0x20);
        s = f0 + lbl_80559DAC;
        t.a = *(int *)&f2;
        t.b = *(int *)&s;
        t.c = *(int *)&f1;
        fn_8007E818(*(void **)&self->arg, &t);
        u.a = *(int *)&f3;
        u.b = *(int *)&f4;
        u.c = *(int *)&f5;
        fn_8007E914(*(void **)&self->arg, &u);
        fn_8007EFE8(*(void **)&self->arg);
        fn_8007F12C(*(void **)&self->arg);
      }
      c = *(VClip **)arg;
      ((void (*)(char *, char *, int))c->m)(arg, *(char **)(arg + 0xe4), n);
    }
  }
}
