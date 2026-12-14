// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj {
    char unk[8];
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
};

struct Unk80289D78 {
    int unk0;
    VObj *obj;
};

extern "C" void fn_80289D78(Unk80289D78 *self)
{
    self->obj->v28();
}
