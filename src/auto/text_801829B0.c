// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Target801829B0 {
public:
    virtual void unk_0x08();
    virtual void unk_0x0C();
    virtual void unk_0x10();
    virtual void unk_0x14();
    virtual void unk_0x18();
    virtual void unk_0x1C();
    virtual void unk_0x20();
    virtual void unk_0x24();
    virtual void unk_0x28();
    virtual void unk_0x2C();
    virtual void unk_0x30();
    virtual void unk_0x34();
    virtual void unk_0x38();
    virtual void unk_0x3C();
    virtual void unk_0x40();
    virtual void unk_0x44();
    virtual void unk_0x48();
    virtual void unk_0x4C();
    virtual void unk_0x50();
    virtual void unk_0x54();
    virtual void unk_0x58();
    virtual void unk_0x5C();
    virtual void unk_0x60();
    virtual void unk_0x64();
    virtual void unk_0x68();
    virtual void unk_0x6C();
    virtual void unk_0x70();
    virtual void unk_0x74();
    virtual void unk_0x78();
    virtual void unk_0x7C();
    virtual void unk_0x80();
    virtual void unk_0x84();
    virtual void unk_0x88();
    virtual void unk_0x8C();
    virtual void unk_0x90();
    virtual void unk_0x94();
    virtual void unk_0x98();
    virtual void unk_0x9C();
    virtual void unk_0xA0();
    virtual void unk_0xA4();
    virtual void unk_0xA8();
    virtual void unk_0xAC();
    virtual void unk_0xB0();
    virtual void unk_0xB4();
    virtual void unk_0xB8();
    virtual void unk_0xBC();
    virtual void unk_0xC0();
    virtual void unk_0xC4(void *);
};

class Obj801829B0 {
public:
    char pad[0x2EC];
    unsigned char unk_0x2EC;
    short unk_0x2EE;
};
#pragma cplusplus reset

extern short lbl_8055AA38;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void *fn_8015371C(void);
extern "C" void *fn_80153EB4(void *, int);
extern "C" void fn_801826E8(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void fn_801829B0(void **array)
{
  void *manager = fn_8015371C();
  short id = lbl_8055AA38;
  short *new_var;
  int i = 0;
  new_var = &id;
  while (i < 0x80)
  {
    Obj801829B0 *obj = (Obj801829B0 *) array[0];
    if (obj != 0)
    {
      ((Target801829B0 *) obj)->unk_0x14();
      obj = (Obj801829B0 *) array[0];
      if ((obj->unk_0x2EC != 0) && (obj->unk_0x2EE != (*new_var)))
      {
        Target801829B0 *found = (Target801829B0 *) fn_80153EB4(manager, obj->unk_0x2EE);
        if (found != 0)
        {
          char buf[0x18];
          found->unk_0xC4(buf);
          fn_801826E8(array[0], buf);
        }
      }
    }
    i++;
    array++;
  }

}
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
