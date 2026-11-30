// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class C8026F23C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(void *);
};
extern "C" {
extern int fn_8016FEB0(void *);
extern C8026F23C *fn_8005631C(void *, int);
extern void fn_80181410(void *, void *);
extern void *lbl_80557568;
}

extern "C" int fn_8026F23C(char *self)
{
    char buf[16];
    C8026F23C *o = fn_8005631C(lbl_80557568, fn_8016FEB0(self));
    if (o) {
        o->v4(buf);
    }
    fn_80181410(self + 8, buf);
    return 1;
}
