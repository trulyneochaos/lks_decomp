// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class DispatchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(void *, int);
};
#pragma cplusplus reset

void fn_80381D88(void *);
#pragma cplusplus on
extern "C" void BindAnimation__Q34nw4r3lyt8MaterialFPQ34nw4r3lyt13AnimTransform(void *arg, DispatchObject *object)
{
    object->slot18(arg, 0);
}
#pragma cplusplus reset

void UnbindAnimation__Q34nw4r3lyt8MaterialFPQ34nw4r3lyt13AnimTransform(char *p)
{
    fn_80381D88(p + 4);
}

#pragma cplusplus on
extern "C" void UnbindAllAnimation__Q34nw4r3lyt8MaterialFv(DispatchObject *object)
{
    object->slot14(0);
}
#pragma cplusplus reset

