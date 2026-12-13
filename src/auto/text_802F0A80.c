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
extern "C" void fn_8029ED78(void *);
extern "C" int lbl_804ADA70[];
extern "C" void *fn_802F0A80(void *self)
{
    fn_8029ED78(self);
    *(int **)self = lbl_804ADA70;
    ((B8 *)self)->v0c();
    return self;
}
#pragma cplusplus reset
