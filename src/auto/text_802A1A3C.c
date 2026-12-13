// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class B8 {
public:
    virtual void v08();
    virtual void v0c();
    virtual void v14();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80090740(void *);
extern "C" int lbl_804AB008[];
extern "C" void *fn_802A1A3C(void *self)
{
    fn_80090740(self);
    *(int **)self = lbl_804AB008;
    ((B8 *)self)->v0c();
    return self;
}
#pragma cplusplus reset
