// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class O7FA10 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" float fn_800850CC(int);
extern "C" float fn_800850A8(int);
extern const float lbl_80558A78;
#pragma cplusplus on
extern "C" float fn_8007FA10(O7FA10 *o)
{
  int r = o->v10();
  if (r)
  {
    float denom = fn_800850CC(r);
    return fn_800850A8(r) / denom;
  }
  return lbl_80558A78;
}
