// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Object8007F838 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void ApplyItem(void *, int);
};

extern "C" void *fn_80087748(void *, int);
extern "C" void *fn_8008507C(void *);

extern "C" void fn_8007F838(Object8007F838 *self)
{
    void *item = fn_80087748((char *)self + 0x98, 0);
    if (item != 0) {
        self->ApplyItem(fn_8008507C(item), 1);
    }
}
