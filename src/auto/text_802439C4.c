// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma cplusplus on
class Obj802439C4 {
public:
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual void v12(int, int);
  char pad[0xe4 - 8 - 0x2c];
};
#pragma cplusplus reset
extern void fn_802465D8(char *, int);
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_802439C4(char *self, char *obj, unsigned int id)
{
  char *e;
  unsigned int i;

  e = *((char **) (self + 0x7d0));
  if (e != 0)
  {
    for (i = 0; i < 0x40; i++)
    {
      if (*((unsigned short *) (e + 4)) != 0xffff)
      {
        if (*((unsigned short *) (e + 4)) != 0xfffe)
        {
          if (*((unsigned char *) (e + 6)) == 1 && ((*((unsigned char *) (e + 0x44)) >> 5) & 1) && *((unsigned char *) (e + 0x79)) == id)
          {
            fn_802465D8(e + 8, *((int *) (self + 0x808)));
          }
        }
      }
      e += 0xac;
    }
    (*(void (**)(char *, int, int)) (*((char **) obj) + 0x34))(obj, *((int *) (obj + 0xe4)), *((int *) (self + 0x808)));
  }
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
