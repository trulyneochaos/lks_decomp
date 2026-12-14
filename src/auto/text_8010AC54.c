#pragma cplusplus on
struct Base_8010AC54 {
    char pad[0x20];
};
class V_8010AC54 : public Base_8010AC54 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
};
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_8010DAF0(void* p);
extern "C" void fn_8010E744(void* p);
extern "C" void fn_8010AD04(void* p);
#pragma cplusplus on
struct Base_8010A9E0 {
    char pad[0x20];
};
class V_8010A9E0 : public Base_8010A9E0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
};

extern "C" void fn_8010AC54(char *self)
{
  unsigned int offset;
  unsigned int i;
  for (i = 0, offset = 0; i < (*((unsigned int *) self)); offset += 0x140, i++)
  {
    fn_8010DAF0((*((char **) (self + 4))) + offset);
  }

  ((V_8010A9E0 *) (self + 8))->v3(0);
  for (i = 0, offset = 0; i < (*((unsigned int *) self)); offset += 0x140, i++)
  {
    fn_8010E744((*((char **) (self + 4))) + offset);
  }

  fn_8010AD04(self);
}
