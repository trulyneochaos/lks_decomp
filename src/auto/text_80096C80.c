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
extern "C" void fn_80096704(void *);
extern "C" int lbl_804994E0[];
extern "C" void *fn_80096C80(void *self)
{
    fn_80096704(self);
    *(int **)self = lbl_804994E0;
    ((B8 *)self)->v0c();
    return self;
}
#pragma cplusplus reset
