// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct D { char pad[4]; ~D() {} };
void fn_803C6F64(void *);
class V {
public:
    virtual void v0();
    virtual void v1(int);
};

void fn_803C6F64(void *);
extern "C" void fn_800735BC(int a, V *o)
{
    D d;
    o->v1(a);
}
