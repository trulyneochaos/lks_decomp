
typedef struct Vec80243A74_t { float x, y, z; } Vec80243A74;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802465D8(void *a, int b);

#pragma cplusplus on
class Obj80243A74 {
public:
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual void v12(int, int);
  char pad[0xe4 - 8 - 0x2c];
};
#pragma cplusplus reset
void fn_80243A74(char *self, char *a2, unsigned int a3, char *a4, float f1)
{
  char *e;
  unsigned int i;
  float a, b, c;

  e = *((char **) (self + 0x7d0));
  if (e != 0)
  {
    for (i = 0; i < 0x40; i++)
    {
      if (*((unsigned short *) (e + 4)) != 0xffff && *((unsigned short *) (e + 4)) != 0xfffe)
      {
        if (*((unsigned char *) (e + 6)) == 1 && ((*((unsigned char *) (e + 0x44)) >> 5) & 1) && *((unsigned char *) (e + 0x79)) == a3)
        {
          a = *((float *) (e + 0x48)) + *((float *) (e + 0x6c));
          b = *((float *) (e + 0x4c)) + *((float *) (e + 0x70));
          c = *((float *) (e + 0x50)) + *((float *) (e + 0x74));
          if (*((float *) (a4 + 4)) + f1 >= a)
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
