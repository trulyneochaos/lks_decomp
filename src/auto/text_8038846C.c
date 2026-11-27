// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Returned {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class Dispatch {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual Returned* v20(int);
    virtual Returned* v24(int);
};

#pragma cplusplus on
extern "C" void fn_8038846C(Dispatch* self, int a, int b)
{
    Returned* o = self->v20(a);
    if (o != 0) {
        o->unk_0xE = (b == 0);
    }
}
#pragma cplusplus reset
