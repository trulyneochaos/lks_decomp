// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Obj8013D18C {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(float *); virtual void s3C(void *);
};

extern "C" short fn_801336B4(void *, int *);
extern "C" float fn_8013375C(void *, int *);
extern "C" Obj8013D18C *fn_80139EE0(void *, int);

extern "C" int fn_8013D18C(void *self, int arg)
{
    int key = arg;
    int a = fn_801336B4(self, &key);
    float f = fn_8013375C(self, &key);
    Obj8013D18C *o = fn_80139EE0(self, a);
    float v;
    o->s3C(&v);
    v = f;
    o->s38(&v);
    return 0;
}
