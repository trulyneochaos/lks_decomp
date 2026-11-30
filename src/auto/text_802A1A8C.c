// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class C {
public:
    virtual void v0();
    virtual void v1();
};
extern char lbl_804AB008[];
extern char lbl_804D846C[];
extern "C" void fn_80090740(void *);
extern "C" int fn_80072160(void *, float);

extern "C" void *fn_802A1A8C(void *self, float f)
{
    fn_80090740(self);
    *(void **)self = lbl_804AB008;
    ((C *)self)->v1();
    *(int *)((char *)self + 0x20) = fn_80072160(lbl_804D846C, f);
    return self;
}
