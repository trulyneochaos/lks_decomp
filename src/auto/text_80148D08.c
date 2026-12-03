// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Base148D08 {
public:
    virtual void v00();
    virtual void v04();
    virtual short get();
};

class Base148D08b {
public:
    virtual short get();
};
#pragma cplusplus reset

extern short lbl_8055AA38;
extern void fn_8014A688(void);
extern void fn_802C6298(short);
extern void fn_802C6C54(void);
extern void fn_802C6BF8(short);
extern void fn_80133050(void *);
#pragma cplusplus on
extern "C" void fn_80148D08(char *self, int flag)
{
  short v;
  short c;
  if (flag != 0)
  {
    fn_8014A688();
  }
  v = (short) ((Base148D08 *) (*((void **) (self + 0x28))))->get();
  fn_802C6298(v);
  v = ((Base148D08 *) (*((void **) (self + 0x28))))->get();
  c = lbl_8055AA38;
  if (c == v)
  {
    if (self)
    {
      fn_802C6C54();
    }
    else
    {
      fn_802C6C54();
    }
  }
  else
  {
    v = (short) ((Base148D08 *) (*((void **) (self + 0x28))))->get();
    fn_802C6BF8(v);
    *((short *) ((*((int *) (self + 0x30))) + 0x406)) = -1;
  }
  fn_80133050(*((void **) (self + 0x34)));
  self[0x2e0] = 0;
}
#pragma cplusplus reset
