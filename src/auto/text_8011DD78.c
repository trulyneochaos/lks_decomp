// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Obj {
public:
    virtual void vd();
    virtual void v0();
    virtual void v1(void *arg);
};

extern "C" int fn_8007C0BC(Obj *o);

extern "C" void fn_8011DD78(char *self, void *arg)
{
    Obj *o = (Obj *)(self + 0x3b4);

    if (fn_8007C0BC(o) != 0) {
        o->v1(arg);
        *(short *)(self + 0x60c) = 0;
        o->v0();
        *(int *)(self + 0x600) = 0;
    }
}
