// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class O {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10();
};
extern "C" float fn_800850CC(int);
extern "C" void fn_80085084(int, float);

extern "C" void fn_8007F9AC(O *o, float f)
{
  float new_var;
  int r = o->v10();
  if (r)
  {
    new_var = fn_800850CC(r);
    new_var = new_var * f;
    fn_80085084(r, new_var);
  }
}
