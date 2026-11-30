#pragma cplusplus on
class Cls8007BAE4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void *v10();
};
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_80085030(void *, void *);
extern "C" int fn_80085664(void *);
extern "C" int fn_8007BAE4(Cls8007BAE4 *self, void *arg)
{
    void *o = self->v10();
    if (o != 0 && fn_80085030(o, arg) != 0)
        return fn_80085664(o);
    return 1;
}
