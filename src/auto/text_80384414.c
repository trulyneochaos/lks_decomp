// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Tmp { char pad[16]; };
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(Tmp *, int);
};
extern "C" void fn_80381314(Tmp *);

extern "C" void fn_80384414(V *self, int a, int b)
{
    Tmp t;
    fn_80381314(&t);
    self->v4(&t, b);
}
