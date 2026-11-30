// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj8025A4D0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual int v50();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_8025A4D0(char* p, VObj8025A4D0* o)
{
    short a = ((VObj8025A4D0*)(p + 0xc))->v50();
    short b = o->v50();
    return a < b;
}
#pragma cplusplus reset
