// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj {
public:
    virtual void v0();
    virtual void v1();
    char pad[0xac - 4];
};

extern "C" void fn_80186FD0(Obj *o)
{
    Obj *p = o;
    int i;
    for (i = 0; i < 0xc0; i++) {
        p->v1();
        p++;
    }
}
