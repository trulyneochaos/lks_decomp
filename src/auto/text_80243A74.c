
typedef struct Vec80243A74_t { float x, y, z; } Vec80243A74;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802465D8(void *a, int b);
void fn_80243A74(char *self, char *a2, unsigned int a3, char *a4, float f1)
{
  char *e;
  unsigned int i;
  float x, y, z;
  float len;

  e = *((char **) (self + 0x7d0));
  if (e != 0)
  {
    for (i = 0; i < 0x40; i++)
    {
      if (*((unsigned short *) (e + 4)) != 0xffff && *((unsigned short *) (e + 4)) != 0xfffe)
      {
        if (*((unsigned char *) (e + 6)) == 1 && ((*((unsigned char *) (e + 0x44)) >> 5) & 1) && *((unsigned char *) (e + 0x79)) == a3)
        {
          float *p = (float *) (e + 0x48);
          float *q = (float *) (e + 0x6c);
          len = *((float *) (a4 + 4)) + f1;
          x = p[0] + q[0];
          y = p[1] + q[1];
          z = p[2] + q[2];
          if (len >= x)
          {
            fn_802465D8(e + 8, *((int *) (self + 0x808)));
          }
        }
      }
      e += 0xac;
    }
    {
      void (**vt)(char *, int) = *(void (***)(char *, int)) a2;
      vt[0xd](a2 + 0xe4, *((int *) (self + 0x808)));
    }
  }
}
